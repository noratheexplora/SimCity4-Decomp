struct Q4EF120_004EF120 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); virtual int s3(int a, int b); virtual int s4(int a, int b); };
#pragma code_seg(".text$004EF120")
bool __cdecl F004EF120(Q4EF120_004EF120 *o)
{
    Q4EF120_004EF120 *t = 0;
    if (o->QI(0xfd584467, (void **)&t))
    {
        Q4EF120_004EF120 * c_2 = t;
        c_2->s3(0x20, c_2->s4(0x20, 0));
    }
    if (t)
    {
        t->Release();
    }
    return true;
}
#pragma code_seg()
