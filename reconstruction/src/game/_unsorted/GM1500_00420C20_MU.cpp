//@@block 00420C20
struct V3_420C20_00420C20 { float x, y, z; V3_420C20_00420C20(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Xf_420C20_00420C20 {
    unsigned char count;
    unsigned char flags;
    float m[3][3];
    float t[3];
    float alpha;
    Xf_420C20_00420C20()
    {
        m[0][0] = 1.0f; m[1][0] = 0; m[2][0] = 0;
        m[0][1] = 0; m[1][1] = 1.0f; m[2][1] = 0;
        m[0][2] = 0; m[1][2] = 0; m[2][2] = 1.0f;
        alpha = 1.0f; t[0] = 0; t[1] = 0; t[2] = 0;
        flags = 0; count = 0;
    }
};
struct B_420C20_00420C20 {
    virtual void s0_00420C20(); virtual void s1(); virtual void s2(); virtual void s3_00420C20(); virtual void s4_00420C20();
    virtual void s5_00420C20(); virtual void s6_00420C20(); virtual void s7_00420C20(); virtual void s8_00420C20();
    virtual void GetTransform(Xf_420C20_00420C20 *);
    virtual void SetTransform(Xf_420C20_00420C20 *);
};
struct D_420C20_00420C20 : virtual B_420C20_00420C20 {
    virtual void d0_00420C20();
    virtual void SetPosition(const V3_420C20_00420C20 &);
};
struct Own_420C20_00420C20 {
    void Place(float x, float y, float z, float alpha);
    char pad[0x24];
    D_420C20_00420C20 *obj;
};
#pragma code_seg(".text$00420C20")
void Own_420C20_00420C20::Place(float x, float y, float z, float alpha)
{
    D_420C20_00420C20 *o = obj;
    if (o) {
        o->SetPosition(V3_420C20_00420C20(x, y, z));
        Xf_420C20_00420C20 xf;
        obj->GetTransform(&xf);
        xf.alpha = alpha;
        if (alpha == 1.0f)
            xf.flags &= ~2;
        else
            xf.flags |= 2;
        xf.count++;
        obj->SetTransform(&xf);
    }
}
#pragma code_seg()


