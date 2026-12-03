inline void *operator new(unsigned, void *p) { return p; }
struct X92_006AD100 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void V5(unsigned id); X92_006AD100(); };
struct S92_006AD100 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(X92_006AD100 *x, int z); };

void *__cdecl N92_006AD100(unsigned n);
struct G92C_006AD100 { char p0[0x70]; S92_006AD100 *s; char p1[0xa4-0x74]; bool on; int f; bool E(); };
#pragma code_seg(".text$006AD100")
bool G92C_006AD100::E()
{
    if (on) {
        on = false;
        f = 0;
        X92_006AD100 *p = (X92_006AD100 *)N92_006AD100(0x2c);
        X92_006AD100 *n;
        if (p) n = new (p) X92_006AD100(); else n = 0;
        n->AddRef();
        n->V5(0x68f54ce2);
        s->V4(n, 0);
        n->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
