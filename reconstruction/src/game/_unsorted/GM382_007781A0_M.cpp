#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct O_007781A0 { virtual bool QI(unsigned id, O_007781A0 **out); virtual void AddRef(); virtual void Release();
    D16(a) D1(b) D1(c) D1(d) virtual void V22(); };
struct P_007781A0 { D16(a) D16(b) D1(c) D1(d) D1(e) virtual O_007781A0 *Get(int k); };
struct S_007781A0 {
    char pad[0xc];
    P_007781A0 *p;
    char pad2[0x48 - 0x10];
    int a0, a1, a2, a3, a4, a5, a6, a7;
    void F();
};
#pragma code_seg(".text$007781A0")
void S_007781A0::F()
{
    if (p) {
        O_007781A0 *o = p->Get(0x1000);
        if (o) {
            O_007781A0 *loc = 0;
            o->QI(0x3ae8bad2, &loc);
            O_007781A0 *r = loc;
            if (r) {
                r->AddRef();
                if (loc) loc->Release();
                r->Release();
                r->V22();
                a0 = -1; a1 = -1; a2 = -1; a3 = -1;
                a4 = -1; a5 = -1; a6 = -1; a7 = -1;
            }
        }
    }
}
#pragma code_seg()

