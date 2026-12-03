/*
 * pefix - post-link header fix-ups for the SimCity 4 rebuild.
 *
 * The shipped executable's headers were rewritten by the Steam DRM tool: the
 * DOS stub and Rich header are zeroed, the NT headers sit at 0x140 and the
 * headers span 0x7000 bytes. The linker cannot emit that layout directly, so
 * the build links a dummy ".pad" section that reserves RVA 0x1000-0x7000 and
 * this tool turns the result into the original layout:
 *   - removes the ".pad" section (its bytes become the zeroed header area)
 *   - moves the NT headers to e_lfanew 0x140 and clears the DOS stub
 *   - sets the entry point, timestamp and the data directories that point
 *     into the verbatim data blobs (exports, imports, IAT, debug)
 *
 * usage: pefix in.exe out.exe <values.txt>
 *   values.txt holds "name value" lines (hex), see PEFIX_KEYS below.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

static unsigned char *g_image;
static long g_size;

static DWORD lookup(FILE *f, const char *key)
{
	char name[64];
	unsigned long value;
	rewind(f);
	while (fscanf(f, "%63s %lx", name, &value) == 2)
		if (strcmp(name, key) == 0)
			return value;
	fprintf(stderr, "pefix: missing value '%s'\n", key);
	exit(1);
	return 0;
}

int main(int argc, char **argv)
{
	FILE *f, *values;
	IMAGE_DOS_HEADER *dos;
	IMAGE_NT_HEADERS32 nt;
	IMAGE_SECTION_HEADER sections[16];
	DWORD headers_end, new_lfanew;
	int nsec, i;

	if (argc != 4) {
		fprintf(stderr, "usage: pefix in.exe out.exe values.txt\n");
		return 1;
	}
	f = fopen(argv[1], "rb");
	values = fopen(argv[3], "r");
	if (!f || !values) {
		fprintf(stderr, "pefix: cannot open input\n");
		return 1;
	}
	fseek(f, 0, SEEK_END);
	g_size = ftell(f);
	fseek(f, 0, SEEK_SET);
	g_image = (unsigned char *)malloc(g_size);
	fread(g_image, 1, g_size, f);
	fclose(f);

	dos = (IMAGE_DOS_HEADER *)g_image;
	memcpy(&nt, g_image + dos->e_lfanew, sizeof(nt));
	nsec = nt.FileHeader.NumberOfSections;
	memcpy(sections, g_image + dos->e_lfanew + sizeof(DWORD) + sizeof(IMAGE_FILE_HEADER)
	       + nt.FileHeader.SizeOfOptionalHeader, nsec * sizeof(IMAGE_SECTION_HEADER));
	if (memcmp(sections[0].Name, ".pad", 5) != 0) {
		fprintf(stderr, "pefix: first section is not .pad\n");
		return 1;
	}

	/* drop .pad: its raw data and the old headers become one zeroed header block */
	headers_end = sections[1].PointerToRawData;
	nt.OptionalHeader.SizeOfCode -= sections[0].SizeOfRawData;
	nt.OptionalHeader.BaseOfCode = sections[1].VirtualAddress;
	nt.OptionalHeader.SizeOfHeaders = headers_end;
	nt.FileHeader.NumberOfSections = (WORD)(nsec - 1);

	nt.OptionalHeader.AddressOfEntryPoint = lookup(values, "entry");
	nt.FileHeader.TimeDateStamp = lookup(values, "timestamp");
	nt.OptionalHeader.CheckSum = 0;
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT].VirtualAddress = lookup(values, "export_rva");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT].Size = lookup(values, "export_size");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT].VirtualAddress = lookup(values, "import_rva");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT].Size = lookup(values, "import_size");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IAT].VirtualAddress = lookup(values, "iat_rva");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IAT].Size = lookup(values, "iat_size");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DEBUG].VirtualAddress = lookup(values, "debug_rva");
	nt.OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DEBUG].Size = lookup(values, "debug_size");

	new_lfanew = lookup(values, "e_lfanew");
	memset(g_image + sizeof(IMAGE_DOS_HEADER), 0, headers_end - sizeof(IMAGE_DOS_HEADER));
	dos->e_lfanew = new_lfanew;
	memcpy(g_image + new_lfanew, &nt, sizeof(nt));
	memcpy(g_image + new_lfanew + sizeof(nt), &sections[1], (nsec - 1) * sizeof(IMAGE_SECTION_HEADER));

	f = fopen(argv[2], "wb");
	if (!f) {
		fprintf(stderr, "pefix: cannot write %s\n", argv[2]);
		return 1;
	}
	fwrite(g_image, 1, g_size, f);
	fclose(f);
	for (i = 1; i < nsec; i++)
		printf("%-8.8s %08lX %08lX\n", sections[i].Name, sections[i].VirtualAddress, sections[i].Misc.VirtualSize);
	return 0;
}
