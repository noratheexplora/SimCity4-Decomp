struct GM23T { virtual void q0(); virtual void AddRef(); bool Base(unsigned, void **); bool F(unsigned iid, void **out); };
#pragma code_seg(".text$0054D7F0")
bool GM23T::F(unsigned iid, void **out)
{
    *out = 0;
    if (iid == 0x8b99ee7c) {
        *out = this;
        AddRef();
        return true;
    }
    return Base(iid, out);
}
#pragma code_seg()
