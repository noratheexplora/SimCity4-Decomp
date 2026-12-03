extern const float DAT_00b0d5e0;
struct G159_T_007429A0 {
    char pad[0x5c]; unsigned n; char pad2[0x6c - 0x60]; char* cells; float f70;
    void F();
};
#pragma code_seg(".text$007429A0")
void G159_T_007429A0::F()
{
    if (f70 < DAT_00b0d5e0) {
        for (unsigned i = 0; i < n; i++) {
            float* p = (float*)(cells + i * 0x24);
            const float* q = (*(float*)(cells + i * 0x24) < DAT_00b0d5e0) ? &DAT_00b0d5e0 : p;
            *p = *q;
        }
        f70 = DAT_00b0d5e0;
    }
}
#pragma code_seg()
