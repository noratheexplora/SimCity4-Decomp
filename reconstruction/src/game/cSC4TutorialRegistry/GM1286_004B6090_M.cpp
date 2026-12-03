//@@block 004B6090
#include <string>
class __declspec(novtable) cIGZString_004B6090 {
public:
	virtual void v0() = 0;
};
class cRZString_004B6090 : public cIGZString_004B6090, public std::string {
public:
	cRZString_004B6090() : rc(0) {}
	cRZString_004B6090(const cRZString_004B6090& o) : std::string(static_cast<const std::string&>(o), 0, std::string::npos), rc(0) {}
	virtual void v0();
	int rc;
};
#pragma code_seg(".text$004B6090")
cRZString_004B6090 __cdecl F_004B6090()
{
	cRZString_004B6090 s;
	return s;
}
#pragma code_seg()





