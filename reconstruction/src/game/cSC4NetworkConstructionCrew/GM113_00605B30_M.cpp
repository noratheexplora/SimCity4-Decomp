struct G113E_00605B30 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual int Mode(); };
struct G113W_00605B30 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void Set48(int a, int b); };
struct G113O_00605B30 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void F28(unsigned a); virtual void F2c(unsigned a); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual G113W_00605B30 *Get(); };
struct G113N_00605B30 { G113N_00605B30 *next; G113N_00605B30 *prev; G113O_00605B30 *val; };
struct G113L_00605B30 { G113N_00605B30 *head; };
extern G113E_00605B30 *DAT_00b43dc4;
#pragma code_seg(".text$00605B30")
void G113F_00605B30(G113L_00605B30 *l, bool rel)
{
    if (l) {
        G113N_00605B30 *h = l->head;
        for (G113N_00605B30 *n = h->next; n != h; n = n->next) {
            G113O_00605B30 *o = n->val;
            if (o) {
                if (DAT_00b43dc4->Mode() == 1)
                    o->F2c(0x4000);
                o->Get()->Set48(1, 1);
                o->F28(0x10000000);
            }
            if (rel)
                o->Release();
        }
    }
}
#pragma code_seg()
