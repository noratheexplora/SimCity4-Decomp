#include <list>
struct A_82BBF0_0082BBF0 { unsigned vt, vt2; char d[0x14]; A_82BBF0_0082BBF0(unsigned id, int n); };   // 0x0091de0f
struct M_82BBF0_0082BBF0 { int d; M_82BBF0_0082BBF0(); };   // 0x00930b91
struct H_82BBF0_0082BBF0 {
    unsigned vt0_0082BBF0;
    A_82BBF0_0082BBF0 a;
    H_82BBF0_0082BBF0() : vt0_0082BBF0(0xac15f0), a(0xeb2ea3cb, 1500000) {}
};
struct H2_82BBF0_0082BBF0 : H_82BBF0_0082BBF0 {
    H2_82BBF0_0082BBF0() { a.vt = 0xac1694; vt0_0082BBF0 = 0xac1668; a.vt2 = 0xac1650; }
};
struct D_82BBF0_0082BBF0 : H2_82BBF0_0082BBF0 {
    std::list<void *> l1;
    std::list<void *> l2;
    int n;
    M_82BBF0_0082BBF0 m;
    D_82BBF0_0082BBF0();
};
#pragma code_seg(".text$0082BBF0")
D_82BBF0_0082BBF0::D_82BBF0_0082BBF0() : n(0)
{
}
#pragma code_seg()
