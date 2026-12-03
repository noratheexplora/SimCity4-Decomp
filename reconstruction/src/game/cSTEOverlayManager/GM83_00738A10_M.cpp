struct C83_00738A10 {
    char pad0[0x15]; bool flag; char pad1[0x82]; char *tbl;
    void F_00738230(int i, void *p);
    void F_00737D40(int i);
    void M(int i);
};
#pragma code_seg(".text$00738A10")
void C83_00738A10::M(int i)
{
    if (i != -1 && !flag) {
        F_00738230(i, tbl + i * 0xb4 + 0xc);
        F_00737D40(i);
    }
}
#pragma code_seg()
