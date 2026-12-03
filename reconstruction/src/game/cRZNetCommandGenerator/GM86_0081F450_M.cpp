struct M86_0081F450 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual unsigned V4(); };
struct L86_0081F450 { unsigned Count(); void Trim(); };
struct P86_0081F450 { void F_0081F320(); void F_0081E930(); };
struct C86_0081F450 { char pad[0x6c]; L86_0081F450 l; bool M(M86_0081F450 *m); };
#pragma code_seg(".text$0081F450")
bool C86_0081F450::M(M86_0081F450 *m)
{
    if (m->V4() == 0xbbd947b) {
        if (l.Count() > 0xfa) {
            l.Trim();
            ((P86_0081F450*)((char*)this - 4))->F_0081F320();
        }
        ((P86_0081F450*)((char*)this - 4))->F_0081E930();
    }
    return true;
}
#pragma code_seg()
