//@@block 00515290
#define RNDM(e, stmt) { float rx = (e); float rt = (rx - 0.5f) + 12582912.0f; int ri = *(int *)&rt - 0x4b400000; if (rx == (float)(ri + 1)) ri = ri + 1; stmt }
extern float g_b09a20;
template <class T> inline const T &mn515(const T &a, const T &b) { return b < a ? b : a; }
struct Q515 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void G(float *a, float *b);
};
inline int rnd515(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
struct S515 { char pad[0xc]; unsigned char w, h; void F(Q515 *q, unsigned char *o); };
#pragma code_seg(".text$00515290")
void S515::F(Q515 *q, unsigned char *o)
{
    float b[3];
    float a[3];
    q->G(a, b);
    o[0] = (unsigned char)rnd515(g_b09a20 * a[0]);
    o[1] = (unsigned char)rnd515(g_b09a20 * a[2]);
    o[2] = (unsigned char)rnd515(g_b09a20 * b[0]);
    o[3] = (unsigned char)rnd515(g_b09a20 * b[2]);
    o[2] = mn515(o[2], (unsigned char)(w - 1));
    o[3] = mn515(o[3], (unsigned char)(h - 1));
}
#pragma code_seg()


