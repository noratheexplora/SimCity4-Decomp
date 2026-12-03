extern "C" void FUN_0090cf63_007DA690(void *);
void __cdecl FUN_005e5620_007DA690(void *);
struct U7D_007DA690 { virtual void a0_007DA690(); virtual void a1_007DA690(); virtual void Release(); };
struct L7D_007DA690 { virtual void a0_007DA690(); virtual void a1_007DA690(); virtual void a2(); virtual void a3_007DA690(); virtual void a4_007DA690(); virtual void a5_007DA690(); virtual void Remove(void *, unsigned); };
extern L7D_007DA690 *DAT_00b43ccc_007DA690;
struct Vec7D_007DA690 { void *b, *e, *c; ~Vec7D_007DA690() { if (b) FUN_0090cf63_007DA690(b); } static void operator delete(void *p) { FUN_005e5620_007DA690(p); } };
struct AR7D_007DA690 { U7D_007DA690 *p; void Reset() { if (p) { U7D_007DA690 *t = p; p = 0; t->Release(); } } };
struct Sub7D_007DA690 { int x; };
struct C7D_007DA690 {
    void *vt; Sub7D_007DA690 f4; bool init; bool f9; char pa[6]; AR7D_007DA690 f10; AR7D_007DA690 f14; char pad[0xc4 - 0x18];
    Vec7D_007DA690 *v[4];
    bool Shutdown();
};
#pragma code_seg(".text$007DA690")
bool C7D_007DA690::Shutdown()
{
    if (!init)
        return false;
    L7D_007DA690 *l = DAT_00b43ccc_007DA690;
    if (l)
    {
        l->Remove(&f4, 0xc53d10aa);
        l->Remove(&f4, 0xc9f775bb);
        l->Remove(&f4, 0x2b96b3ea);
        l->Remove(&f4, 0xa6b79601);
        l->Remove(&f4, 0xea3b0af1);
        l->Remove(&f4, 0x6a3b0afd);
        l->Remove(&f4, 0x278e6003);
    }
    f9 = false;
    f10.Reset();
    f14.Reset();
    delete v[0];
    delete v[1];
    delete v[2];
    delete v[3];
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    init = false;
    return true;
}
#pragma code_seg()

