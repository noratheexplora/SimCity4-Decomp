//@@block 006E16E0
void __cdecl FUN_0090cf63(void *);
struct L6E1 { void D(); };
struct B6E1 { void D(); };
struct I6E1 { virtual void a0(); virtual void a1(); virtual void Release(); };
#pragma code_seg(".text$006E16E0")
void __fastcall FUN_006e16e0(unsigned *p)
{
    p[0] = 0xab2490;
    p[2] = 0xab2448;
    p[3] = 0xab2414;
    p[4] = 0xab23fc;
    ((L6E1 *)(p + 0x59))->D();
    if (p[0x52]) FUN_0090cf63((void *)p[0x52]);
    if (p[0x4d]) FUN_0090cf63((void *)p[0x4d]);
    if (p[0x44]) FUN_0090cf63((void *)p[0x44]);
    if (p[0x40]) FUN_0090cf63((void *)p[0x40]);
    ((L6E1 *)(p + 0x3e))->D();
    ((L6E1 *)(p + 0x35))->D();
    I6E1 *q = (I6E1 *)p[0x32];
    if (q) q->Release();
    ((B6E1 *)(p + 2))->D();
}
#pragma code_seg()
