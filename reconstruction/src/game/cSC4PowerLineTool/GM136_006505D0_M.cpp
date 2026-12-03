struct G136I_006505D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G136E_006505D0 { char p[0x24]; G136I_006505D0* a; G136I_006505D0* b; char q[0x30 - 0x2c]; };
struct G136V_006505D0 {
    G136E_006505D0* b; G136E_006505D0* e;
    void Erase_006502F0(G136E_006505D0*, G136E_006505D0*);
};
struct G136C_006505D0 {
    char pad[0x36c];
    G136V_006505D0 v;
    void F();
};
#pragma code_seg(".text$006505D0")
void G136C_006505D0::F()
{
    G136V_006505D0* vv = &v;
    G136E_006505D0* end = vv->e;
    for (G136E_006505D0* p = vv->b; p != end; p++) {
        if (p->a != 0) { p->a->Release(); p->a = 0; }
        if (p->b != 0) { p->b->Release(); p->b = 0; }
    }
    vv->Erase_006502F0(vv->b, vv->e);
}
#pragma code_seg()
