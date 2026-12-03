struct G196D_0057CE20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool QI(unsigned id); };
struct G196W_0057CE20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G196D_0057CE20 *Get(); };
struct G196M_0057CE20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual unsigned GetType(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual G196W_0057CE20 *V28(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void *V38(); virtual void *V3c(); };
struct G196P_0057CE20 { char pad[1]; void F6e0(G196W_0057CE20 *x); void Fd70(void *x); void F640(void *x); };
struct G196R_0057CE20 { char pad[0xc]; bool DoMessage(G196M_0057CE20 *m); };
#pragma code_seg(".text$0057CE20")
bool G196R_0057CE20::DoMessage(G196M_0057CE20 *m)
{

    switch (m->GetType()) {
    case 0x99ef1142: {
        G196W_0057CE20 *w = m->V28();
        if (!w->Get()->QI(0x29244db))
            ((G196P_0057CE20 *)((char *)this - 0xc))->F6e0(w);
        break;
    }
    case 0x86ad10ee:
        ((G196P_0057CE20 *)((char *)this - 0xc))->Fd70(m->V38());
        break;
    case 0x99ef1143:
        ((G196P_0057CE20 *)((char *)this - 0xc))->F6e0((G196W_0057CE20 *)m->V28());
        break;
    case 0xc6cdbf1a:
        ((G196P_0057CE20 *)((char *)this - 0xc))->F640(m->V3c());
        break;
    }
    return true;
}
#pragma code_seg()
