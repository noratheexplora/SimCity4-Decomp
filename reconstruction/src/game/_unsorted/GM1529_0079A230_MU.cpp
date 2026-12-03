//@@block 0079A230
extern int DAT_00b0db34_0079A230;
struct C79A_128_0079A230 { virtual void f0_0079A230(); virtual void f4_0079A230(); virtual void f8_0079A230(); virtual void Set(int); };
#define V8_0079A230(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct C79A_W_0079A230 {
    V8_0079A230(a) V8_0079A230(b) V8_0079A230(c) V8_0079A230(d) V8_0079A230(e) V8_0079A230(f) V8_0079A230(g) V8_0079A230(h) V8_0079A230(i) V8_0079A230(j) V8_0079A230(k) V8_0079A230(l) V8_0079A230(m) V8_0079A230(n) V8_0079A230(o) V8_0079A230(p) V8_0079A230(q) V8_0079A230(r)
    virtual void s0_0079A230(); virtual void s1();
    virtual void Send(int, unsigned, int, int, int);
};
struct S79A_0079A230 { char pad0[4]; C79A_W_0079A230 w; char pad1[0x50 - 8]; int m50; char pad2[0x124 - 0x54]; int m124; C79A_128_0079A230 m128; };
#pragma code_seg(".text$0079A230")
void __cdecl F_0079A230_0079A230(S79A_0079A230* p)
{
    if (p->m124)
        p->w.Send(p->m50, 0xca35e4ba, p->m124 == 1 ? -1 : 1, 0, 0);
    p->m128.Set(DAT_00b0db34_0079A230);
}
#pragma code_seg()



