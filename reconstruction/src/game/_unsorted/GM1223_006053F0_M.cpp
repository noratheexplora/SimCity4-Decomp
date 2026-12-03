//@@block 006053F0
extern char PTR_FUN_00aa7300, PTR_FUN_00aa7278, PTR_FUN_00aa725c, PTR_FUN_00aa71f8, PTR_FUN_00aa71e0, PTR_FUN_00aa71dc, PTR_FUN_00aa7190;
struct M605_ { void Dtor(); };
struct B605_ { void Dtor(); };
#pragma code_seg(".text$006053F0")
void __fastcall FUN_006053f0(unsigned *p)
{
    p[0] = (unsigned)&PTR_FUN_00aa7300;
    p[1] = (unsigned)&PTR_FUN_00aa7278;
    p[2] = (unsigned)&PTR_FUN_00aa725c;
    p[3] = (unsigned)&PTR_FUN_00aa71f8;
    p[8] = (unsigned)&PTR_FUN_00aa71e0;
    p[0xe] = (unsigned)&PTR_FUN_00aa71dc;
    *(unsigned *)((char *)p + *(int *)(p[0xf] + 4) + 0x3c) = (unsigned)&PTR_FUN_00aa7190;
    int off = *(int *)(p[0xf] + 4);
    *(int *)((char *)p + off + 0x38) = off - 0x1b0;
    ((M605_ *)(p + 0x74))->Dtor();
    ((B605_ *)p)->Dtor();
}
#pragma code_seg()


