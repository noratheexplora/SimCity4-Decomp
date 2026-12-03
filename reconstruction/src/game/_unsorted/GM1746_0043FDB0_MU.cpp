#include <string.h>
template<int N> struct Idx_0043FDB0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0043FDB0<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_0043FDB0<0>) = 0; };
struct S43_0043FDB0_0043FDB0 : Fill<28> {
    virtual void Write(const char *s, unsigned long n);  // +0x74
    void WriteStr(const char *s);
};
#pragma code_seg(".text$0043FDB0")
void S43_0043FDB0_0043FDB0::WriteStr(const char *s)
{
    Write(s, strlen(s));
}
#pragma code_seg()
