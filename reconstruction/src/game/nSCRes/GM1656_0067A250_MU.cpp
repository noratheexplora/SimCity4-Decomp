//@@block 0067A250
#include <string>
#include <stdarg.h>
extern "C" int __cdecl _vsnprintf(char *, unsigned int, const char *, va_list);
struct __declspec(novtable) IZ_0067A250_0067A250_0067A250 { virtual void f0_0067A250_0067A250() = 0; };
struct RZ_0067A250_0067A250_0067A250 : public IZ_0067A250_0067A250_0067A250, public std::string
{
    RZ_0067A250_0067A250_0067A250() : refCount(0) {}
    virtual ~RZ_0067A250_0067A250_0067A250() {}
    virtual void f0_0067A250_0067A250();
    unsigned refCount;
};
extern char sBuf_0067A250_0067A250_0067A250[0x800];
struct Tmp_0067A250_0067A250_0067A250 { int pre; std::string s; int post; Tmp_0067A250_0067A250_0067A250(const char *p) : s(p) {} };
struct ParseError_0067A250_0067A250_0067A250
{
    virtual ~ParseError_0067A250_0067A250_0067A250();
    int code;
    RZ_0067A250_0067A250_0067A250 msg;
    ParseError_0067A250_0067A250_0067A250(const char *fmt, ...);
};
#pragma code_seg(".text$0067A250")
ParseError_0067A250_0067A250_0067A250::ParseError_0067A250_0067A250_0067A250(const char *fmt, ...)
    : code(1)
{
    va_list ap;
    va_start(ap, fmt);
    _vsnprintf(sBuf_0067A250_0067A250_0067A250, 0x800, fmt, ap);
    Tmp_0067A250_0067A250_0067A250 t(sBuf_0067A250_0067A250_0067A250);
    msg.std::string::operator=(t.s);
}
#pragma code_seg()




