struct G192Q_006AD5E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual bool V14(unsigned id, void *out);
};
struct G192R_006AD5E0 { int u0, u1; float f; unsigned b, c, a; };
struct G192T_006AD5E0 {
    char pad[8]; G192Q_006AD5E0 q;
    bool GetCov(unsigned id, float *mul, float *cov, float *fo);
};
#pragma code_seg(".text$006AD5E0")
bool G192T_006AD5E0::GetCov(unsigned id, float *mul, float *cov, float *fo)
{
    G192R_006AD5E0 s;
    *cov = 0.0f;
    *fo = 0.0f;
    if (!q.V14(id, &s)) return false;
    *fo = s.f;
    unsigned r = (unsigned)((float)s.a * *mul);
    if (r > s.b) { *cov = 0.0f; return true; }
    if (r < s.c) { *cov = s.f; return true; }
    *cov = ((float)(s.b - r) * s.f) / (float)(s.b - s.c);
    return true;
}
#pragma code_seg()
