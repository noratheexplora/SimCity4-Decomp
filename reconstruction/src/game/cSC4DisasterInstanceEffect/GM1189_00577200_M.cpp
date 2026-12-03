//@@block 00577200
void* FUN_005e55e0(unsigned);
struct DM_00577200 { void Ctor(); };
extern int PTR_PTR_00a9e20c, PTR_FUN_00a9e1e8, PTR_FUN_00a9e1b8, PTR_FUN_00a9e1a8, PTR_FUN_00a9e190;
#pragma code_seg(".text$00577200")
int* FUN_00577200()
{
    int* p = (int*)FUN_005e55e0(0x28);
    if (p != 0)
    {
        ((DM_00577200*)p)->Ctor();
        int* q = p + 9;
        *(int volatile*)q = (int)&PTR_PTR_00a9e20c;
        p[0] = (int)&PTR_FUN_00a9e1e8;
        p[2] = (int)&PTR_FUN_00a9e1b8;
        p[3] = (int)&PTR_FUN_00a9e1a8;
        *q = (int)&PTR_FUN_00a9e190;
        return q;
    }
    return 0;
}
#pragma code_seg()


