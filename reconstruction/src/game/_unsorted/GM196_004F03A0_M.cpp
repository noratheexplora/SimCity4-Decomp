struct G196U_004F03A0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G196P_004F03A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V18(void *who, unsigned id); };
struct G196Hp_004F03A0 { G196P_004F03A0 *p; void Dtor_004495c0(); };
struct G196Sv_004F03A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V14(unsigned a, unsigned b, G196P_004F03A0 **pp); };
G196Sv_004F03A0 *FUN_008793ec();
struct G196R_004F03A0 { G196U_004F03A0 *p; void Rel() { if (p) { G196U_004F03A0 *t = p; p = 0; t->Release(); } } };
struct G196B_004F03A0 { char pad[0x14]; bool on; char p1[7]; G196R_004F03A0 u; bool Shutdown(); };
#pragma code_seg(".text$004F03A0")
bool G196B_004F03A0::Shutdown()
{
    if (on) {
        G196Hp_004F03A0 h;
        h.p = 0;
        G196Sv_004F03A0 *sv = FUN_008793ec();
        if (sv) sv->V14(0x4fa845b, 0x652294c7, &h.p);
        if (h.p) {
            void *who = (char *)this - 4;
            h.p->V18(who, 0x26d31ec1);
            h.p->V18(who, 0x99ef1142);
            h.p->V18(who, 0x99ef1143);
        }
        if (u.p) u.Rel();
        on = false;
        h.Dtor_004495c0();
    }
    return true;
}
#pragma code_seg()
