struct G196D_006D5C50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool QI(unsigned id); };
struct G196W_006D5C50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G196D_006D5C50 *Get(); };
struct G196M_006D5C50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual unsigned GetType(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual G196W_006D5C50 *V28(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void *V38(); virtual void *V3c(); };
struct G196P_006D5C50 { char pad[1]; void F630(G196W_006D5C50 *x); void F280(G196W_006D5C50 *x); void F8b0(); void Fd70(void *x); void F640(void *x); };
struct G196R_006D5C50 { char pad[0xc]; bool DoMessage(G196M_006D5C50 *m); };
#pragma code_seg(".text$006D5C50")
bool G196R_006D5C50::DoMessage(G196M_006D5C50 *m)
{
    switch (m->GetType()) {
    case 0x99ef1142: {
        G196W_006D5C50 *w = m->V28();
        if (!w->Get()->QI(0x29244db))
            ((G196P_006D5C50 *)((char *)this - 4))->F630(w);
        break;
    }
    case 0x99ef1143: {
        G196W_006D5C50 *w = m->V28();
        if (!w->Get()->QI(0x29244db))
            ((G196P_006D5C50 *)((char *)this - 4))->F280(w);
        break;
    }
    case 0x66956816:
        ((G196P_006D5C50 *)((char *)this - 4))->F8b0();
        break;
    }
    return true;
}
#pragma code_seg()
