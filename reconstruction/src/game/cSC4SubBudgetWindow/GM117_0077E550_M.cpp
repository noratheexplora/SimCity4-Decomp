struct G117D_Unk_0077E550 { virtual void v0(); virtual void AddRef(); };
struct G117D_E_0077E550 { int id; G117D_Unk_0077E550 *p; };
struct G117D_Vec_0077E550 {
    int pad;
    G117D_E_0077E550 *fin, *eos;
    void Ins77d7e0(G117D_E_0077E550 *pos, const G117D_E_0077E550 *x, void *t, int a, int b);
    void PushBack(const G117D_E_0077E550 &x);
};
#pragma code_seg(".text$0077E550")
void G117D_Vec_0077E550::PushBack(const G117D_E_0077E550 &x)
{
    if (fin != eos) {
        if (fin) {
            G117D_E_0077E550 *d = fin;
            d->id = x.id;
            G117D_Unk_0077E550 *u = x.p;
            d->p = u;
            if (u) u->AddRef();
        }
        fin++;
    } else {
        char t;
        Ins77d7e0(fin, &x, &t, 1, 1);
    }
}
#pragma code_seg()
