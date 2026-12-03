//@@block 00446C00
struct G1325_H_00446C00_00446C00 {
    int d[5];
    void Clear_00526050_00446C00();
    void Copy_00446620_00446C00(const G1325_H_00446C00_00446C00 &o);
    G1325_H_00446C00_00446C00 &operator=(const G1325_H_00446C00_00446C00 &o) {
        if (&o != this) { Clear_00526050_00446C00(); Copy_00446620_00446C00(o); }
        return *this;
    }
};
#pragma code_seg(".text$00446C00")
void __cdecl G1325_Fill_00446C00_00446C00(G1325_H_00446C00_00446C00 *f, G1325_H_00446C00_00446C00 *l, const G1325_H_00446C00_00446C00 &v)
{
    for (; f != l; ++f) *f = v;
}
#pragma code_seg()





