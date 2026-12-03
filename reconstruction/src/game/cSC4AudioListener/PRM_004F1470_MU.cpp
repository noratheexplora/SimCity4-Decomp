//@@block 004F1470
struct IU4F1_004F1470 { virtual bool QueryInterface(unsigned id, void **o); virtual int AddRef(); virtual int Release(); };
struct C4F1_004F1470 { bool Handle(IU4F1_004F1470 *p); };
#pragma code_seg(".text$004F1470")
bool C4F1_004F1470::Handle(IU4F1_004F1470 *p)
{
    if (!p)
    {
        return false;
    }
    IU4F1_004F1470 *out = 0;
    p->QueryInterface(0x65297976, (void **)&out);
    if (!out)
    {
        return false;
    }
    out->Release();
    return true;
}
#pragma code_seg()
