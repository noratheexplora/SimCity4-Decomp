//@@block 0065A080
struct S1 { bool Q5e89c0_159(unsigned iid, void** out); };
struct S2 { bool Q801940_159(unsigned iid, void** out); };
struct U { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); S1 s1; char pad[0x68-5]; S2 s2; };
#pragma code_seg(".text$0065A080")
bool U::QI(unsigned iid, void** out)
{
    if (iid == 0x4a10afc2)
    {
        *out=this;
        AddRef();
        return true;
    }
    else
    {
        if (iid==0xa821ef94)
        {
            *out=this;
            AddRef();
            return true;
        }
        if (iid==0xa9764c8c)
        {
            *out=this;
            AddRef();
            return true;
        }
        if (s1.Q5e89c0_159(iid, out))
        {
            return true;
        }
        return s2.Q801940_159(iid, out);
    }
}
#pragma code_seg()
