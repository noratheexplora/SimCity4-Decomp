struct G156_M_007CBCE0 { float m[14]; };
struct G156_C_007CBCE0 { char pad[0x98]; int x; };
struct G156_D_007CBCE0 { G156_M_007CBCE0 *Get(); };
struct G156_T_007CBCE0 {
    int pad0, pad1, pad2;
    G156_D_007CBCE0 *cam;
    float ox, oy, oz;
    void F(const float *in, float *out);
};
__forceinline void Sc(float *r, float s) { r[0]*=s; r[1]*=s; }
#pragma code_seg(".text$007CBCE0")
void G156_T_007CBCE0::F(const float *in, float *out)
{
    float d[3];
    d[0] = in[0] - ox;
    d[1] = in[1] - oy;
    d[2] = in[2] - oz;
    G156_D_007CBCE0 * c_16 = cam;
    G156_M_007CBCE0 *p = c_16->Get();
    float r[2];
    float * c_15 = r;
    c_15[0] = d[2] * p->m[3] + d[1] * p->m[2] + d[0] * p->m[1];
    c_15[1] = d[2] * p->m[6] + d[1] * p->m[5] + d[0] * p->m[4];
    Sc(c_15, p->m[13]);
    out[0]=c_15[0];
    out[1]=c_15[1];
}
#pragma code_seg()
