inline void *operator new(unsigned, void *p) { return p; }
struct X92_004C4EE0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void V5(unsigned id); X92_004C4EE0(); };
struct S92_004C4EE0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(X92_004C4EE0 *x, int z); };
extern S92_004C4EE0 *DAT_00b43ccc;
void *__cdecl N92_004C4EE0(unsigned n);
#pragma code_seg(".text$004C4EE0")
void __cdecl G92M_004C4EE0()
{
    S92_004C4EE0 *s = DAT_00b43ccc;
    if (s) {
        X92_004C4EE0 *p = (X92_004C4EE0 *)N92_004C4EE0(0x2c);
        X92_004C4EE0 *n;
        if (p) n = new (p) X92_004C4EE0(); else n = 0;
        if (n) n->AddRef();
        n->V5(0xa456d96);
        s->V4(n, 0);
        n->Release();
    }
}
#pragma code_seg()
