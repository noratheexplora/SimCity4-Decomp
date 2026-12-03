struct G200O_005806D0 { virtual void v0(); virtual void v1(); virtual void Rel2(); virtual void Rel3(int a); virtual void M10(int a); };
struct G200E_005806D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Set(const char *s, G200O_005806D0 **pp); };
extern G200E_005806D0 *DAT_00b43d1c;
struct G200_005806D0 {
    char pad[0x30]; G200O_005806D0 *obj; char pad2[0x60 - 0x34]; bool active;
    void Send(unsigned id, int a, int b, int c);
    void Activate(bool on);
};
#pragma code_seg(".text$005806D0")
void G200_005806D0::Activate(bool on)
{
    if (obj && active != on) {
        active = on;
        obj->M10(0);
        obj->Rel2();
        if (on) {
            DAT_00b43d1c->Set("torch_active", &obj);
        } else {
            DAT_00b43d1c->Set("torch_inactive", &obj);
            Send(0xa106122, 0, 0, 0);
        }
        if (obj) obj->Rel3(0);
        Send(0xaa96fe8f, on, 0, 0);
    }
}
#pragma code_seg()
