//@@block 00610020
struct A61_00610020 { int a, b, c; A61_00610020() : a(0), b(0), c(0) {} ~A61_00610020(); };
struct I61_00610020 { virtual void v0_00610020(); virtual void v1_00610020(); virtual void v2_00610020(); virtual A61_00610020* Get(); };
struct R61_00610020 { I61_00610020* p; I61_00610020* operator->() const { return p; } operator I61_00610020*() const { return p; } };
struct S61_00610020 { char pad[8]; R61_00610020 p; A61_00610020* Get(); };
#pragma code_seg(".text$00610020")
A61_00610020* S61_00610020::Get()
{
    if (p)
        return p->Get();
    static A61_00610020 s;
    return &s;
}
#pragma code_seg()



