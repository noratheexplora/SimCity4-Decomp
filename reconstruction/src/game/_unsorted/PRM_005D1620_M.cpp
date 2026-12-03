struct G107B_005D1620 { virtual void v0(); virtual unsigned AddRef(); bool QIBase(unsigned id, void **out); };
struct G107_005D1620 : G107B_005D1620 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$005D1620")
bool G107_005D1620::QueryInterface(unsigned id, void **out)
{
    void ** c_14 = *(void ** volatile*)&out;
    *c_14 = 0;
    if (id == 0x6999a8fb || id == 0xc51b11cb)
    {
        *c_14 = this ? (char *)this + 8 : 0;
        if (*c_14)
        {
            AddRef();
            return true;
        }
    }
    return QIBase(id, c_14);
}
#pragma code_seg()
