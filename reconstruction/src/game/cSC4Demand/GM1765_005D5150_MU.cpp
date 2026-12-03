extern const float DAT_00a823a4_005D5150;
struct St_005D5150 {
    virtual void v0_005D5150(); virtual void v1_005D5150(); virtual void v2_005D5150(); virtual void v3();
    virtual void v4(); virtual void R5(void *); virtual void v6_005D5150();
    virtual void R7(void *); virtual void v8_005D5150(); virtual void R9(void *);
    virtual void v10_005D5150(); virtual void v11_005D5150(); virtual void R12(void *);
    virtual void v13_005D5150(); virtual void v14_005D5150(); virtual void v15_005D5150(); virtual void v16_005D5150();
    virtual void v17_005D5150();
    virtual char Fail();
};
void __cdecl F5d9fa0_005D5150(St_005D5150 *s, void *p);
struct DD_005D5150 {
    unsigned char Read(St_005D5150 *s);
};
#pragma code_seg(".text$005D5150")
unsigned char DD_005D5150::Read(St_005D5150 *s)
{
    char *t = (char *)this;
    t[4] = 1;
    unsigned short ver;
    s->R7(&ver);
    if (ver > 2)
        return false;
    s->R9(t + 0xc);
    s->R12(t + 0x10);
    s->R12(t + 0x14);
    s->R12(t + 0x18);
    s->R12(t + 0x1c);
    s->R12(t + 0x20);
    s->R12(t + 0x24);
    s->R12(t + 0x2c);
    s->R12(t + 0x28);
    s->R12(t + 0x30);
    F5d9fa0_005D5150(s, t + 0x34);
    s->R12(t + 0x38);
    s->R12(t + 0x3c);
    if (ver == 1) {
        unsigned char b;
        s->R5(&b);
        *(float *)(t + 0x40) = (float)b * DAT_00a823a4_005D5150;
    } else {
        unsigned u;
        s->R12(&u);
        *(unsigned *)(t + 0x40) = u;
    }
    return !s->Fail();
}
#pragma code_seg()
