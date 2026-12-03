//@@block 0060A7D0
struct G106Q_0060A7D0_0060A7D0 {
	virtual void v0_0060A7D0(); virtual void AddRef();
	bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$0060A7D0")
bool G106Q_0060A7D0_0060A7D0::QueryInterface(unsigned id, void** out)
{
    switch (id)
    {
        case 0x8a175d6b:
        *out = this;
        break;
        case 1:
        *out = this;
        break;
        default:
        return false;
    }
    AddRef();
    return true;
}
#pragma code_seg()


