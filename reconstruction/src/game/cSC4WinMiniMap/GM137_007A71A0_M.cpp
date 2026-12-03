struct G137Svc_007A71A0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Remove(void* sink, unsigned msg);
};
extern G137Svc_007A71A0* DAT_00b43ccc;
struct G137Mini_007A71A0 {
    char pad[0xdc];
    char sink[4];
    unsigned flags;
    char pad2[0x101 - 0xe4];
    char hooked;
    void Unhook();
};
#pragma code_seg(".text$007A71A0")
void G137Mini_007A71A0::Unhook() {
    if (hooked) {
        G137Svc_007A71A0* s = DAT_00b43ccc;
        if (flags & 2) {
            s->Remove(sink, 0x99ef1143);
            s->Remove(sink, 0x99ef1142);
        }
        hooked = 0;
    }
}
#pragma code_seg()
