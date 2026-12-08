// flags: o1
// NM 0093A588 debug-info side file reader: derives the companion file name from a path, reads it line by line and, for "SOURCEFILE <name>" lines, reports the file (slot 0x10) and for "{line,offset}" lines the position pair (slot 0x2C); draft
#include <string>
#include <stdio.h>
struct d18Reader {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void SourceFile(const std::string *name, int a, int b) = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void Position(int line, int off) = 0;
};
extern const char kExt[], kMode[], kSrcFmt[], kPosFmt[];   // 0xAD2B6C 0xAD2B40 0xAD2B4C 0xAD2B44
struct d18Dbg {
	d18Reader *reader;
	bool Load(const char *path, int a, int b);   // 0x93A588
};
#pragma code_seg(".text$0093A588")
bool d18Dbg::Load(const char *path, int a, int b)
{
	std::string full(path);
	std::string dir, name;
	size_t cut = full.rfind((char)0x5c);
	if (cut != std::string::npos) {
		dir.assign(full, 0, cut + 1);
		name.assign(full, cut + 1, std::string::npos);
	} else {
		name = full;
	}
	std::string companion = dir + name + kExt;
	FILE *fp = fopen(companion.c_str(), kMode);
	if (!fp)
		return false;
	char line[0x400];
	char tmp[0x400];
	while (fgets(line, 0x400, fp)) {
		if (line[0] == 0x53) {
			sscanf(line, kSrcFmt, tmp);
			std::string src(tmp);
			std::string joined = dir + src;
			reader->SourceFile(&joined, a, b);
		} else if (line[0] == 0x7b) {
			int l, o;
			sscanf(line, kPosFmt, &l, &o);
			reader->Position(l, o);
		}
	}
	fclose(fp);
	return true;
}
#pragma code_seg()
