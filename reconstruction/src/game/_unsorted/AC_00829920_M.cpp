//@@block 0060A7D0
struct G106Q_0060A7D0_00829920 {
	virtual void v0_00829920(); virtual void AddRef();
	bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$00829920")
bool G106Q_0060A7D0_00829920::QueryInterface(unsigned id, void** out)
{
    switch (id)
    {
        case 0xa8bc2a75:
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
