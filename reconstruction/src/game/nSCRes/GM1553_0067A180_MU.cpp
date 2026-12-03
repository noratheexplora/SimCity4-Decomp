//@@block 0067A180
#include <string>
#include <stdarg.h>
extern "C" int __cdecl _vsnprintf(char *, unsigned int, const char *, va_list);
struct __declspec(novtable) IZ_0067A180_0067A180 { virtual void f0_0067A180() = 0; };
struct RZ_0067A180_0067A180 : public IZ_0067A180_0067A180, public std::string
{
    RZ_0067A180_0067A180() : refCount(0) {}
    virtual ~RZ_0067A180_0067A180() {}
    virtual void f0_0067A180();
    unsigned refCount;
};
extern char sBuf_0067A180_0067A180[0x800];
struct Tmp_0067A180_0067A180 { int pre; std::string s; int post; Tmp_0067A180_0067A180(const char *p) : s(p) {} };
struct ParseError_0067A180_0067A180
{
    virtual ~ParseError_0067A180_0067A180();
    int code;
    RZ_0067A180_0067A180 msg;
    ParseError_0067A180_0067A180(int c, const char *fmt, ...);
};
#pragma code_seg(".text$0067A180")
ParseError_0067A180_0067A180::ParseError_0067A180_0067A180(int c, const char *fmt, ...)
    : code(c)
{
    va_list ap;
    va_start(ap, fmt);
    _vsnprintf(sBuf_0067A180_0067A180, 0x800, fmt, ap);
    Tmp_0067A180_0067A180 t(sBuf_0067A180_0067A180);
    msg.std::string::operator=(t.s);
}
#pragma code_seg()

