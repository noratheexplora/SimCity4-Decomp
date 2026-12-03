struct G112_St_0061B430 {
    unsigned Get_00619b70(unsigned i);
    void Set_00619a40(unsigned i, unsigned v);
};
struct G112_0061B430 {
    char pad[0x108];
    G112_St_0061B430 st;
    void SetEdgeType(unsigned i, unsigned slot, unsigned char v);
};
#pragma code_seg(".text$0061B430")
void G112_0061B430::SetEdgeType(unsigned i, unsigned slot, unsigned char v)
{
    unsigned sh = slot * 8;
    unsigned f = st.Get_00619b70(i);
    f = (f & ~(0xffu << sh)) | ((unsigned)v << sh);
    st.Set_00619a40(i, f);
}
#pragma code_seg()
