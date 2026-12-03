struct U111_007A7970 { virtual bool QI(unsigned iid, void **out); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual unsigned Flags(); };
struct F111_007A7970 { bool Inc(U111_007A7970 *o); };
#pragma code_seg(".text$007A7970")
bool F111_007A7970::Inc(U111_007A7970 *o)
{
    if (o->QI(0xa821ef94, (void **)&o)) {
        o->Release();
        return (o->Flags() & 0x1f4f) != 0;
    }
    return false;
}
#pragma code_seg()
