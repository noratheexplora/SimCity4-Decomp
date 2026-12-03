struct Svc4BC980_004BC980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void S8(int a);
};
extern Svc4BC980_004BC980 *DAT_00b43db8;
struct C4BC980_004BC980 {
    char pad[4]; char f; char pad2[7]; unsigned a, b;
    void Base();
    bool Init();
};
#pragma code_seg(".text$004BC980")
bool C4BC980_004BC980::Init()
{
    if (!f) {
        a = 0x8b3ce416;
        b = 0xeb72fef4;
        DAT_00b43db8->S8(1);
        Base();
    }
    return true;
}
#pragma code_seg()

