//@@block 008201E0
#include <vector>
struct cRZSocketAddress_8201E0 { cRZSocketAddress_8201E0(); short s[8]; };
int __cdecl F_0081FED0(int);
struct Sub_8201E0 { virtual void f(); int h; int x; Sub_8201E0() : h(F_0081FED0(0)), x(0) {} };
class cRZNetSocket_8201E0 {
public:
    cRZNetSocket_8201E0();
    virtual void v0();
    int sock;
    int handle;
    int pad;
    char open;
    cRZSocketAddress_8201E0 local;
    cRZSocketAddress_8201E0 remote;
    int type;
    int proto;
    int err;
    Sub_8201E0 sub;
    char b4c;
    int v50, v54, v58;
};
#pragma code_seg(".text$008201E0")
cRZNetSocket_8201E0::cRZNetSocket_8201E0() : sock(0), handle(-1), open(0), type(2), proto(1), err(0), b4c(0), v50(0), v54(0), v58(0)
{
}
#pragma code_seg()
