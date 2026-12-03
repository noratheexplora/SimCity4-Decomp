//@@block 0054DA50
#define D1_0054DA50(a) virtual void a();
#define D4_0054DA50(a) D1_0054DA50(a##0) D1_0054DA50(a##1) D1_0054DA50(a##2) D1_0054DA50(a##3)
#define D16_0054DA50(a) D4_0054DA50(a##0) D4_0054DA50(a##1) D4_0054DA50(a##2) D4_0054DA50(a##3)
struct S54DA50_0054DA50 {
    D16_0054DA50(a) D16_0054DA50(b) D1_0054DA50(c) D1_0054DA50(d) D1_0054DA50(e)
    virtual float g35_0054DA50(float);
    virtual void g36_0054DA50(float);
    D16_0054DA50(f) D16_0054DA50(g) D16_0054DA50(h) D16_0054DA50(i) D16_0054DA50(j) D4_0054DA50(k) D4_0054DA50(l)
    virtual float g125_0054DA50();
    void F();
};
#pragma code_seg(".text$0054DA50")
void S54DA50_0054DA50::F()
{
    float v = g125_0054DA50();
    float t;
    if (v > 0.0f)
    {
        float r = 1.0f / v; t = r * 0.3f;
    }
    else
    {
        t = 0.1f;
    }
    g36_0054DA50(g35_0054DA50(t));
}
#pragma code_seg()


