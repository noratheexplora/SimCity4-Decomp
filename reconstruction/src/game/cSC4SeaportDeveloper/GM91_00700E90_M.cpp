struct G91R_00700E90 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G91S_00700E90 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void Rem(void *p, unsigned id); };
struct G91In_00700E90 { bool Fn_006E9F60(); };
struct G91_00700E90 {
    char p0[4]; G91In_00700E90 in; char p1[0x11 - 5]; bool on; char p2[0x20 - 0x12]; G91S_00700E90 *svc; char p3[0x34 - 0x24]; G91R_00700E90 *obj;
    bool Shutdown();
};
#pragma code_seg(".text$00700E90")
bool G91_00700E90::Shutdown()
{
    bool r = true;
    if (on) {
        svc->Rem((char *)this + 8, 0x8a394dc4);
        svc->Rem((char *)this + 8, 0x6a3b0afd);
        r = in.Fn_006E9F60();
        if (obj) {
            obj->Release();
            obj = 0;
        }
    }
    return r;
}
#pragma code_seg()
