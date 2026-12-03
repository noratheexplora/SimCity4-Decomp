extern const float K_00A81054;
struct Ar_00744980 { char p[0x18]; char *data; };
struct E_00744980 { float x; int r[8]; };
struct C_00744980 {
    char p0[0x24]; Ar_00744980 *a; char p1[0x34]; unsigned n; char p2[0x0c]; E_00744980 *b;
    float M(unsigned i);
};
#pragma code_seg(".text$00744980")
float C_00744980::M(unsigned i)
{
    if (i >= n) return K_00A81054;
    return ((E_00744980 *)a->data)[i].x + b[i].x;
}
#pragma code_seg()
