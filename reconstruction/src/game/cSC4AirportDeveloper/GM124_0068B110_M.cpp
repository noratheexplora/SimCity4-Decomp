struct G124S_0068B110 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Rem(void *p, unsigned id); };
struct G124O_0068B110 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G124B_0068B110 { bool Fin_006E9F60(); };
struct G124_0068B110 {
    char pad0[4];
    G124B_0068B110 base;
    char pad1[0x11 - 5];
    char on;
    char pad2[0x20 - 0x12];
    G124S_0068B110 *srv;
    char pad3[0x34 - 0x24];
    G124O_0068B110 *obj;
    bool Shutdown();
};
#pragma code_seg(".text$0068B110")
bool G124_0068B110::Shutdown()
{
    bool r = true;
    if (on) {
    void *k = (char *)this + 8;
    srv->Rem(k, 0xea394b74);
    srv->Rem(k, 0xcb3be815);
    srv->Rem(k, 0xeb3be415);
    srv->Rem(k, 0x2b3be44a);
    srv->Rem(k, 0x6b3be6d8);
    srv->Rem(k, 0x0b3be81a);
    r = base.Fin_006E9F60();
    if (obj) {
        obj->Release();
        obj = 0;
    }
    }
    return r;
}
#pragma code_seg()
