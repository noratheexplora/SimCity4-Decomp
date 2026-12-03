extern "C" void *PTR_FUN_00aa0f48_005B9F40;
struct L_005B9F40_005B9F40 { void F005650A0(); };
struct S_005B9F40_005B9F40 { void *vt; char pad[0xc]; L_005B9F40_005B9F40 l; void a(); };

#pragma code_seg(".text$005B9F40")
void S_005B9F40_005B9F40::a()
{
    vt = &PTR_FUN_00aa0f48_005B9F40;
    l.F005650A0();
}
#pragma code_seg()
