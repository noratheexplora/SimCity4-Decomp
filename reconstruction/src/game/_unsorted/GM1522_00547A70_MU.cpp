//@@block 00547A70
struct Sub547A70_00547A70 { virtual void v0_00547A70(); virtual void v1_00547A70(); virtual void v2_00547A70(); virtual void v3(); virtual void Set(int v); virtual bool IsOn(); };
template <class T> struct AP547A70_00547A70 { T *p; T *operator->() const { return p; } operator T *() const { return p; } };
struct Base547A70_00547A70 { void F_0050e390_00547A70(bool b); };
struct W547A70_00547A70 : Base547A70_00547A70 {
    char pad[0x27c]; AP547A70_00547A70<Sub547A70_00547A70> a; AP547A70_00547A70<Sub547A70_00547A70> b;
    void F_00547a70(bool on);
};
#pragma code_seg(".text$00547A70")
void W547A70_00547A70::F_00547a70(bool on)
{
    F_0050e390_00547A70(on);
    if (!on) {
        if (a && a->IsOn())
            a->Set(1);
        if (b && b->IsOn())
            b->Set(1);
    }
}
#pragma code_seg()



