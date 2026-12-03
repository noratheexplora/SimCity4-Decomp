struct G64_007B31D0_I_007B31D0 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G64_007B31D0_E_007B31D0 {
    G64_007B31D0_I_007B31D0 *p; char c;
    void Set(const G64_007B31D0_E_007B31D0 &o) {
        if (&o != this) {
            G64_007B31D0_I_007B31D0 *n = o.p, *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        c = o.c;
    }
};
void __cdecl G64_007B31D0(G64_007B31D0_E_007B31D0 *f, G64_007B31D0_E_007B31D0 *l, G64_007B31D0_E_007B31D0 *v);
#pragma code_seg(".text$007B31D0")
void __cdecl G64_007B31D0(G64_007B31D0_E_007B31D0 *f, G64_007B31D0_E_007B31D0 *l, G64_007B31D0_E_007B31D0 *v)
{
    for (; f != l; f++) f->Set(*v);
}
#pragma code_seg()
