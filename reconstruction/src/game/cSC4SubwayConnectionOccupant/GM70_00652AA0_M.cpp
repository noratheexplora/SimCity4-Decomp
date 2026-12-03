struct C70_00652AA0 { virtual void a0(); virtual void AddRef(); bool M(unsigned iid, void **out); bool B_00654030(unsigned iid, void **out); };
#pragma code_seg(".text$00652AA0")
bool C70_00652AA0::M(unsigned iid, void **out)
{
    if (iid == 0xca15ed6b) {
        *out = this;
        AddRef();
        return true;
    }
    return B_00654030(iid, out);
}
#pragma code_seg()
