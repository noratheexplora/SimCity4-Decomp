//@@block 00718BB0
struct UV_007169C0_00718BB0 {
    float *b, *e, *c;
    void Resize(unsigned int n, const float &v);
};
struct G1519RGB_00718BB0_00718BB0 { unsigned char r, g, b; };
struct G1519C_00718BB0_00718BB0 {
    char pad[0xc5c];
    G1519RGB_00718BB0_00718BB0 col[1];
    void GetColor(int i, UV_007169C0_00718BB0 *out);
};
#pragma code_seg(".text$00718BB0")
void G1519C_00718BB0_00718BB0::GetColor(int i, UV_007169C0_00718BB0 *out)
{
    out->Resize(3, 0.0f);
    out->b[0] = (float)col[i].r * 0.01f;
    out->b[1] = (float)col[i].g * 0.01f;
    out->b[2] = (float)col[i].b * 0.01f;
}
#pragma code_seg()



