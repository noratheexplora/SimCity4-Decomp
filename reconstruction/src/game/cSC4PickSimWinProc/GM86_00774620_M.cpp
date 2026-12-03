inline void *operator new(unsigned, void *p) { return p; }
struct X86_00774620 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void V5(unsigned id); X86_00774620(); };
struct S86_00774620 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V7(X86_00774620 *x, void *p); };
extern S86_00774620 *DAT_00b43ccc;
void *__cdecl N86_009133DA(unsigned n);
struct C86_00774620 { char pad[0xc]; int f0c; char pad2[0x50]; X86_00774620 *x; void M(); };
#pragma code_seg(".text$00774620")
void C86_00774620::M()
{
    if (!x) {
        X86_00774620 *p = (X86_00774620 *)N86_009133DA(0x2c);
        X86_00774620 *n;
        if (p) n = new (p) X86_00774620(); else n = 0;
        X86_00774620 *old = x;
        if (n != old) {
            if (n) n->AddRef();
            x = n;
            if (old) old->Release();
        }
        x->V5(0xcc327b60);
    }
    DAT_00b43ccc->V7(x, &f0c);
}
#pragma code_seg()
