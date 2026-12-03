struct G110_00544460 {
    float M(int id);
    float O_0054D5C0(int id);
};
extern const float DAT_00b21c70;
#pragma code_seg(".text$00544460")
float G110_00544460::M(int id)
{
    switch (id) { case 1: case 7: return DAT_00b21c70; }
    return O_0054D5C0(id);
}
#pragma code_seg()
