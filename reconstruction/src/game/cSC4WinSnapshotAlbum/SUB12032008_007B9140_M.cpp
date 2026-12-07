#include <string>
#include <stdlib.h>
struct __declspec(novtable) ZIS_007B9140 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_007B9140 : public ZIS_007B9140, public std::string {
public:
    ZRS_007B9140(const char *src) : std::string(src), refCount(0) {}
    ZRS_007B9140 &operator=(const ZRS_007B9140 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_007B9140() {}
    unsigned refCount;
};
extern const char *DAT_00b0dbe4;
struct X7B { void F(ZRS_007B9140 *a, ZRS_007B9140 *s); };
//@@block 007B9140
#pragma code_seg(".text$007B9140")
void X7B::F(ZRS_007B9140 *a, ZRS_007B9140 *s)
{
    char drive[260], dir[260], fname[260], ext[260];
    _splitpath(a->c_str(), drive, dir, fname, ext);
    *s = ZRS_007B9140(drive);
    *s += dir;
    *s += fname;
    *s += DAT_00b0dbe4;
}
// submitted: wave20-d; model claude-opus-5-5
