struct cSC4LotConfiguration {
    virtual void v0(); virtual void AddRef();
    bool QueryInterface(unsigned iid, void **pp);
};
#pragma code_seg(".text$004777B0")
bool cSC4LotConfiguration::QueryInterface(unsigned iid, void **pp)
{
    switch (iid) {
    case 1:
    case 0x68edbebc:
        *pp = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
