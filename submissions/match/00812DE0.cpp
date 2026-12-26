// Reads one line of an FTP directory listing into an entry (name and kind); `format` says which
// server style the line is in. Returns false when the line holds no entry.
#include <string.h>
#pragma intrinsic(strlen, strcmp, strcpy, strcat)

extern "C" int strncasecmp(const char *arrow, const char *b, unsigned int length);

// (all three are called out of line; no unwind state is set around them)
class cRZString
{
public:
	cRZString(const char *text);               // 0x00408480
	~cRZString();                              // 0x00414250
	cRZString &operator=(const cRZString &src);   // 0x00424380

private:
	char data[20];
};

enum FtpEntryKind
{
	kFtpDirectory = 4,
	kFtpFile = 8
};

struct FtpEntry
{
	cRZString name;
	int kind;
};

extern "C" char *FUN_00811fc0(char *line);   // the last word of the line

// (a named string: the binary takes its address again for the assignment)
#define RETURN_ENTRY(text, entryKind) { { cRZString entryName(text); entry.name = entryName; } entry.kind = entryKind; return true; }

#pragma code_seg(".text$00812DE0")
bool __stdcall ParseFtpListLine(char *line, FtpEntry &entry, int format)
{
	char *p;
	char *q;
	char *rest;
	int i;
	int len;
	char hasExt;
	char ext[4];

	try {
		switch (format) {
		case 0x12d:
		case 0x132:
		case 0x134:
			if (strstr(line, "<DIR>") == 0 && strstr(line, "<dir>") == 0) {
				p = strchr(line, ' ');
				if (p != 0) *p = 0;
				if (*line != 0) RETURN_ENTRY(line, kFtpFile)
			} else {
				p = strchr(line, ' ');
				if (p != 0) *p = 0;
				if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) RETURN_ENTRY(line, kFtpDirectory)
			}
			break;
		case 0x13b:
			if (strncmp(line, "d    ", 5) == 0) {
				p = strstr(line, "d    ");
				p = p + 0x33;
				RETURN_ENTRY(p, kFtpDirectory)
			} else {
				p = strstr(line, "     ");
				p = p + 0x33;
				RETURN_ENTRY(p, kFtpFile)
			}
			break;
		case 0x13d:
			if (strstr(line, "<DIR>") == 0 && strstr(line, "<dir>") == 0) {
				p = strchr(line, ' ');
				if (p != 0) *p = 0;
				if (*line != 0) {
					char base[9];    // 8.3 file name: base, extension, both
					char full[13];
					int baseLen;
					hasExt = 0;
					i = 0;
					baseLen = 0;
					for (i = 0; i <= 7; i++) {
						if (line[i] != ' ') {
							base[i] = line[i];
							baseLen = i + 1;
						}
					}
					base[baseLen] = 0;
					for (i = 9; i <= 0xb; i++) {
						if (line[i] != ' ') {
							ext[i - 9] = line[i];
							hasExt = 1;
						} else {
							ext[i - 9] = 0;
						}
					}
					strcpy(full, base);
					if (hasExt != 0) {
						strcat(full, ".");
						strcat(full, ext);
					}
					RETURN_ENTRY(full, kFtpFile)
				}
			} else {
				p = strchr(line, ' ');
				if (p != 0) *p = 0;
				if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) RETURN_ENTRY(line, kFtpDirectory)
			}
			break;
		case 0x13a:
			if (line[8] == '-') return ParseFtpListLine(line, entry, 0x136);
			if (strstr(line, "<DIR>") != 0) {
				p = strstr(line, "<DIR>");
				p = strrchr(p, ' ');
				if (p != 0) {
					p = p + 1;
					if (strcmp(p, ".") != 0 && strcmp(p, "..") != 0) RETURN_ENTRY(p, kFtpDirectory)
				}
			} else {
				p = strrchr(line, ' ');
				if (p != 0) {
					p = p + 1;
					RETURN_ENTRY(p, kFtpFile)
				}
			}
			break;
		case 0x139:
			q = strchr(line, ' ');
			if (q != 0) *q = 0;
			if (line[strlen(line) - 1] != '/' && line[strlen(line) - 1] != '\\') RETURN_ENTRY(line, kFtpFile)
			line[strlen(line) - 1] = 0;
			if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) RETURN_ENTRY(line, kFtpDirectory)
			break;
		case 0x130:
			line[0x12] = 0;
			while (strlen(line) > 1 && line[strlen(line) - 1] == ' ') {
				line[strlen(line) - 1] = 0;
			}
			q = strchr(line, ' ');
			if (q != 0) {
				*q = '.';
				q = q + 1;
				for (rest = q; *rest != 0 && *rest == ' '; rest++) {
				}
				if (*rest != 0 && rest != q) strcpy(q, rest);
			}
			if (*q != 0 && *q != ' ' && *q != '\t') RETURN_ENTRY(line, kFtpFile)
			break;
		case 0x137:
		case 0x138:
			if (*line != ' ') {
				q = strchr(line, ';');
				if (q != 0) {
					*q = 0;
					if (strlen(line) > 4 && strcmp(line + strlen(line) - 4, ".DIR") == 0) {
						line[strlen(line) - 4] = 0;
						RETURN_ENTRY(line, kFtpDirectory)
					}
					*q = ';';
					q = strchr(line, ' ');
					if (q != 0) *q = 0;
					q = strchr(line, '\t');
					if (q != 0) *q = 0;
					RETURN_ENTRY(line, kFtpFile)
				}
			}
			break;
		case 0x12e:
			line[0x1e] = 0;
			q = FUN_00811fc0(line);
			if (strncasecmp(line, "<dir>", 5) == 0) {
				if (strcmp(q, ".") != 0 && strcmp(q, "..") != 0) RETURN_ENTRY(q, kFtpDirectory)
			} else {
				RETURN_ENTRY(q, kFtpFile)
			}
			break;
		case 0x12f:
			q = FUN_00811fc0(line);
			if (strstr(line, " DIR ") == 0 && strstr(line, "<dir>") == 0) RETURN_ENTRY(q, kFtpFile)
			if (strcmp(q, ".") != 0 && strcmp(q, "..") != 0) RETURN_ENTRY(q, kFtpDirectory)
			break;
		case 0x131:
			if (strstr(line, "Disk size") == 0) {
				line[0xd] = 0;
				len = 0xd;
				while (len = strlen(line), len > 0 && line[len - 1] == ' ') {
					line[len - 1] = 0;
				}
				if (*line != 0) {
					if (line[strlen(line) - 1] != '/' && line[strlen(line) - 1] != '\\') RETURN_ENTRY(line, kFtpFile)
					line[strlen(line) - 1] = 0;
					if (strcmp(line, ".") != 0) RETURN_ENTRY(line, kFtpDirectory)
				}
				p = line + 0x29;
				len = 0xd;
				p[0xd] = 0;
				while (len = strlen(p), len > 0 && p[len - 1] == ' ') {
					p[len - 1] = 0;
				}
				if (*p != 0) {
					if (p[strlen(p) - 1] != '/' && p[strlen(p) - 1] != '\\') RETURN_ENTRY(p, kFtpFile)
					p[strlen(p) - 1] = 0;
					if (strcmp(p, ".") != 0 && strcmp(p, "..") != 0) RETURN_ENTRY(p, kFtpDirectory)
				}
			}
			break;
		default:
			p = FUN_00811fc0(line);
			if (strchr("dl", *line) != 0) {
				if (p[strlen(p) - 1] == '/' || p[strlen(p) - 1] == '\\') {
					p[strlen(p) - 1] = 0;
				}
				if (*line == 'l') {
					char *arrow = strstr(line, " ->");
					if (arrow != 0) {
						*arrow = 0;
						p = FUN_00811fc0(line);
						RETURN_ENTRY(p, kFtpDirectory)
					}
				} else {
					if (strcmp(p, ".") != 0 && strcmp(p, "..") != 0) RETURN_ENTRY(p, kFtpDirectory)
				}
			} else {
				if (format == 0x133 || strchr("-f", *line) != 0) RETURN_ENTRY(p, kFtpFile)
			}
			break;
		}
	} catch (...) {
		return false;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
