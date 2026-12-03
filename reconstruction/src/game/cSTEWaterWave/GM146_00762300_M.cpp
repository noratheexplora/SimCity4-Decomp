struct G146S_00762300 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Rem(void *p, unsigned id); };
struct G146R_00762300 { virtual void a0(); virtual void a1(); virtual void Release(); };
extern G146S_00762300 *DAT_00b43ccc;
G146S_00762300 *__cdecl G146g_00602600();
struct G146W_00762300 {
    char pad0[0xc]; char buf[4]; unsigned char on; G146R_00762300 *o;
    bool Shut();
};
#pragma code_seg(".text$00762300")
bool G146W_00762300::Shut()
{
    if (on) {
        on = 0;
        if (DAT_00b43ccc) DAT_00b43ccc->Rem(buf, 0x89171496);
        G146S_00762300 *s = G146g_00602600();
        if (s) s->Rem(buf, 0xc0);
        if (o) { o->Release(); o = 0; }
    }
    return true;
}
#pragma code_seg()
