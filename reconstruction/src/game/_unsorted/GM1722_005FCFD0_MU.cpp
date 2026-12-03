extern "C" void *PTR_FUN_00aa6988_005FCFD0;
extern "C" void *PTR_FUN_00aa6788_005FCFD0;
extern "C" void *PTR_FUN_00ab5314_005FCFD0;
extern "C" void *PTR_FUN_00ab5300_005FCFD0;
struct B_005FCFD0_005FCFD0 { void *vt; void F00915EB5(); };
struct S_005FCFD0_005FCFD0 { void *vt; B_005FCFD0_005FCFD0 b; void a(); };
struct B_00777BB0_005FCFD0 { void *vt; void F0090D964(); };
struct S_00777BB0_005FCFD0 { void *vt; B_00777BB0_005FCFD0 b; void a(); };

#pragma code_seg(".text$005FCFD0")
void S_005FCFD0_005FCFD0::a()
{
    vt = &PTR_FUN_00aa6988_005FCFD0;
    b.vt = &PTR_FUN_00aa6788_005FCFD0;
    b.F00915EB5();
}
#pragma code_seg()

#pragma code_seg(".text$00777BB0")
void S_00777BB0_005FCFD0::a()
{
    vt = &PTR_FUN_00ab5314_005FCFD0;
    b.vt = &PTR_FUN_00ab5300_005FCFD0;
    b.F0090D964();
}
#pragma code_seg()
