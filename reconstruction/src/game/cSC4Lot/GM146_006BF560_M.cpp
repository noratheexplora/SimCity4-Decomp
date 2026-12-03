struct G146C_006BF560 { float x, y, z; };
struct G146L_006BF560 {
    char pad[0x20];
    unsigned char x0, z0, x1, z1;
    float y;
    void GetCenter(G146C_006BF560 *c);
};
#pragma code_seg(".text$006BF560")
void G146L_006BF560::GetCenter(G146C_006BF560 *c)
{
    float A = (float)(z0 << 4);
    float B = (float)((z1 + 1) * 16);
    float C = (float)((x1 + 1) * 16);
    float D = (float)(x0 << 4);
    c->x = (D + C) * 0.5f;
    c->y = y;
    c->z = (B + A) * 0.5f;
}
#pragma code_seg()
