/*
 * mksyms - writes a COFF object that defines absolute symbols.
 *
 * Decompiled code calls functions and uses globals that still live in the
 * scaffold (or in data blobs). Those have fixed addresses, so each is exported
 * as an absolute symbol (section number IMAGE_SYM_ABSOLUTE); the linker then
 * resolves calls and data references to exactly the original address.
 *
 * usage: mksyms syms.obj symbols.txt [more.txt ...]
 *   Each line: "<hex VA> <F|D> <linker name>", '#' starts a comment.
 *   F marks code (call/jmp targets), D marks data, X reserves a name that
 *   decompiled source defines itself: no symbol is written for it, and later
 *   files cannot define it either (symbols_src.txt is read first). Link 7.10 resolves REL32
 *   fix-ups against an absolute symbol as if its value were an RVA but DIR32
 *   fix-ups as a plain VA, so code symbols are written as RVAs (VA - image
 *   base). Taking the address of an F symbol therefore needs a constant cast.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define IMAGE_BASE 0x00400000
#define MAX_SYMS 200000

static IMAGE_SYMBOL g_syms[MAX_SYMS];
static char *g_strtab;
static DWORD g_strsize = 4, g_strcap;

static DWORD add_string(const char *s)
{
	DWORD len = (DWORD)strlen(s) + 1, off;
	if (g_strsize + len > g_strcap) {
		g_strcap = (g_strcap + len) * 2;
		g_strtab = (char *)realloc(g_strtab, g_strcap);
	}
	off = g_strsize;
	memcpy(g_strtab + off, s, len);
	g_strsize += len;
	return off;
}

/* open-addressing set of symbol names already defined */
#define SEEN_SIZE (1 << 19)
static char *g_seen[SEEN_SIZE];

static unsigned long hash_name(const char *s)
{
	unsigned long h = 5381;
	while (*s)
		h = h * 33 + (unsigned char)*s++;
	return h;
}

static int seen(const char *name)
{
	unsigned long i = hash_name(name) & (SEEN_SIZE - 1);
	while (g_seen[i]) {
		if (strcmp(g_seen[i], name) == 0)
			return 1;
		i = (i + 1) & (SEEN_SIZE - 1);
	}
	return 0;
}

static void remember(const char *name)
{
	unsigned long i = hash_name(name) & (SEEN_SIZE - 1);
	while (g_seen[i])
		i = (i + 1) & (SEEN_SIZE - 1);
	g_seen[i] = _strdup(name);
}

static int read_symbols(const char *path, int n)
{
	FILE *in = fopen(path, "r");
	char line[4096], name[2048], kind[4];
	unsigned long addr;

	if (!in) {
		fprintf(stderr, "mksyms: cannot open %s\n", path);
		exit(1);
	}
	while (fgets(line, sizeof(line), in)) {
		char *hash = strchr(line, '#');
		IMAGE_SYMBOL *sym;
		if (hash)
			*hash = 0;
		if (sscanf(line, "%lx %3s %2047s", &addr, kind, name) != 3)
			continue;
		if (kind[0] == 'F')
			addr -= IMAGE_BASE;
		else if (kind[0] == 'X') {
			if (!seen(name))
				remember(name);
			continue;
		} else if (kind[0] != 'D') {
			fprintf(stderr, "mksyms: %s: bad kind '%s' for %s\n", path, kind, name);
			exit(1);
		}
		if (n == MAX_SYMS) {
			fprintf(stderr, "mksyms: too many symbols\n");
			exit(1);
		}
		/* the first file that names a symbol wins: symbols.txt is read first and
		   overrides placeholder values from the library placement */
		if (seen(name))
			continue;
		remember(name);
		sym = &g_syms[n++];
		memset(sym, 0, sizeof(*sym));
		if (strlen(name) <= 8)
			strncpy((char *)sym->N.ShortName, name, 8);
		else
			sym->N.Name.Long = add_string(name);
		sym->Value = addr;
		sym->SectionNumber = IMAGE_SYM_ABSOLUTE;
		sym->Type = kind[0] == 'F' ? 0x20 : 0;
		sym->StorageClass = IMAGE_SYM_CLASS_EXTERNAL;
	}
	fclose(in);
	return n;
}

int main(int argc, char **argv)
{
	FILE *out;
	IMAGE_FILE_HEADER fh;
	int n = 0, arg;

	if (argc < 3) {
		fprintf(stderr, "usage: mksyms syms.obj symbols.txt [more.txt ...]\n");
		return 1;
	}
	g_strcap = 1 << 20;
	g_strtab = (char *)malloc(g_strcap);
	for (arg = 2; arg < argc; arg++)
		n = read_symbols(argv[arg], n);

	memset(&fh, 0, sizeof(fh));
	fh.Machine = IMAGE_FILE_MACHINE_I386;
	fh.PointerToSymbolTable = sizeof(fh);
	fh.NumberOfSymbols = n;
	*(DWORD *)g_strtab = g_strsize;

	out = fopen(argv[1], "wb");
	if (!out) {
		fprintf(stderr, "mksyms: cannot write %s\n", argv[1]);
		return 1;
	}
	fwrite(&fh, sizeof(fh), 1, out);
	fwrite(g_syms, IMAGE_SIZEOF_SYMBOL, n, out);
	fwrite(g_strtab, 1, g_strsize, out);
	fclose(out);
	printf("mksyms: %d symbols\n", n);
	return 0;
}
