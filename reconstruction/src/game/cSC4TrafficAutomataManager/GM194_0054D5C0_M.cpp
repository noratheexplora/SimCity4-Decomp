extern float DAT_00b21c18, DAT_00b21c54, DAT_00b21c2c, DAT_00b21c40, DAT_00b21c04;
struct G194_0054D5C0 {
    float M(int id);
};
#pragma code_seg(".text$0054D5C0")
float G194_0054D5C0::M(int id)
{
    switch (id) {
    case 2: return DAT_00b21c18;
    case 3: return DAT_00b21c54;
    case 5: return DAT_00b21c2c;
    case 4: case 6: case 9: case 10: return DAT_00b21c40;
    }
    return DAT_00b21c04;
}
#pragma code_seg()
