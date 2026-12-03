struct G52_P_006471C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void Notify(int f); };
struct G52_006471C0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool Chk();
    bool F0061db00();
    bool Go();
};
#pragma code_seg(".text$006471C0")
bool G52_006471C0::Go()
{
    if (!Chk()) {
        bool r = F0061db00();
        ((G52_P_006471C0*)((char*)this - 4))->Notify(0x4000);
        return r;
    }
    return true;
}
#pragma code_seg()
