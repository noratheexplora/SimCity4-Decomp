// flags: o1
// cGZCOMLibrary: constructor and ordering (see cGZCOMLibrary.h).
#include "cGZCOMLibrary.h"

bool __cdecl F126StrLess(const std::string *a, const std::string *b);   // 0x004B5CA0

#pragma code_seg(".text$0087BA53")
cGZCOMLibrary::cGZCOMLibrary(const cIGZString &path)
	: loaded(false), refCount(0), director(NULL), libraryPath(path), handle(NULL)
{
}

#pragma code_seg(".text$0087BC87")
bool cGZCOMLibrary::operator<(const cGZCOMLibrary &other) const
{
	cRZString comparand;
	other.GetPath(comparand);
	return F126StrLess(&libraryPath, &comparand);
}
#pragma code_seg()
