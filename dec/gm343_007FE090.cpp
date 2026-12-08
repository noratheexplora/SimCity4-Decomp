struct U { int a[6]; };
void __fastcall B_007FE0A0(int c, int e, U *p);
#pragma code_seg(".text$007FE090")
void __fastcall A_007FE090(int c, int e, U *p)
{
    c = c - *(int *)(c - 4);
    B_007FE0A0(c, e, p);
}
#pragma code_seg(".text$007FE0A0")
void __fastcall B_007FE0A0(int c, int e, U *p)
{
    p->a[3] = *(int *)(c - 0xf4);
    p->a[4] = *(int *)(c - 0xf0);
    p->a[5] = *(int *)(c - 0xec);
    p->a[0] = *(int *)(c - 0x100);
    p->a[1] = *(int *)(c - 0xfc);
    p->a[2] = *(int *)(c - 0xf8);
}
#pragma code_seg()
