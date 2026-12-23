#include <deque>
#define D1(p) virtual void p();
#define D2(p) D1(p##a) D1(p##b)
#define D4(p) D2(p##a) D2(p##b)
struct S388g {
    D4(a) D1(b) virtual void W5(unsigned char v); virtual void d6(); virtual void W7(int v); virtual void d8(); virtual void W9(int v);
};
struct U388g { virtual bool QI(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); };
bool Wa_005d99a0(S388g* s, U388g* u);
struct E388g { unsigned char a, b, c; };
struct T388g {
    bool Sub_0050ac00(S388g* s);
    char p0[0xa8]; U388g* fa8; char pac[0x1dc - 0xac];
    int f1dc; unsigned char f1e0; char p1e1[3]; U388g* f1e4; int p1e8; int f1ec; int p1f0; int f1f4;
    char p1f8[0x224 - 0x1f8];
    std::deque<E388g> d;
    bool F(S388g* s);
};
#pragma code_seg(".text$00551DE0")
bool T388g::F(S388g* s)
{
    S388g* c_3 = s;
    c_3->W7(2);
    bool ok = Sub_0050ac00(c_3);
    if (ok != 0)
    {
        Wa_005d99a0(c_3, fa8);
        c_3->W9(f1dc);
        c_3->W5(f1e0);
        c_3->W9(f1ec);
        c_3->W9(f1f4);
        Wa_005d99a0(c_3, f1e4);
        c_3->W9(d.size());
        for (std::deque<E388g>::iterator it = d.begin(); it != d.end(); ++it)
        {
            c_3->W5(it->a);
            unsigned char a_17 = it->b;
            c_3->W5(a_17);
            c_3->W5(it->c);
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 00551DE0
