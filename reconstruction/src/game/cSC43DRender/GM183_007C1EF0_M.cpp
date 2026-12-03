struct G183_C_007C1EF0 {
    char pad0[0x10]; unsigned idx;
    char pad1[0x22c - 0x14];
    int i0, i1, i2, i3;
    void Fn_007F8390(float *v);
};
struct G183_W_007C1EF0 {
    char pad[0x114];
    G183_C_007C1EF0 *c;
    char pad1[0x268 - 0x118];
    float t1[4];
    float t2[4];
    float *F(float *out);
};
#pragma code_seg(".text$007C1EF0")
float *G183_W_007C1EF0::F(float *out)
{
    float a[3], b[3];
    a[0] = (float)c->i0;
    a[1] = (float)c->i1;
    a[2] = 0;
    b[0] = (float)c->i2;
    b[1] = (float)c->i3;
    b[2] = 0;
    c->Fn_007F8390(a);
    a[0] = a[0] + t1[c->idx];
    a[1] = -a[1];
    a[1] = a[1] + t2[c->idx];
    c->Fn_007F8390(b);
    b[0] = b[0] + t1[c->idx];
    b[1] = -b[1];
    b[1] = b[1] + t2[c->idx];
    out[0] = a[0];
    out[1] = a[1];
    out[2] = b[0];
    out[3] = b[1];
    return out;
}
#pragma code_seg()
