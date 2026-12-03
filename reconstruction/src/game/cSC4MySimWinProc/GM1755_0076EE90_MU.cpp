template <class T> struct W_prmw_0076EE90 { T v; W_prmw_0076EE90() {} W_prmw_0076EE90(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0076EE90 &operator=(T x) { v = x; return *this; } };
struct G194R_0076EE90_0076EE90 {
    virtual void v0_0076EE90();
    virtual void v1_0076EE90();
    virtual void Release();
    virtual void v3();
    virtual void S10(int a);
};
struct G194C_0076EE90_0076EE90 {
    virtual void v0_0076EE90();
    virtual void v1_0076EE90();
    virtual void v2_0076EE90();
    virtual void v3();
    virtual void v4();
    virtual void v5_0076EE90();
    virtual void v6_0076EE90();
    virtual void v7_0076EE90();
    virtual void v8_0076EE90();
    virtual void v9_0076EE90();
    virtual void v10_0076EE90();
    virtual void v11_0076EE90();
    virtual void v12_0076EE90();
    virtual void v13_0076EE90();
    virtual void v14_0076EE90();
    virtual void v15_0076EE90();
    virtual void v16_0076EE90();
    virtual void v17_0076EE90();
    virtual void v18_0076EE90();
    virtual void v19_0076EE90();
    virtual void v20_0076EE90();
    virtual void v21_0076EE90();
    virtual void v22_0076EE90();
    virtual void v23_0076EE90();
    virtual void v24_0076EE90();
    virtual void v25_0076EE90();
    virtual void v26_0076EE90();
    virtual void v27_0076EE90();
    virtual void v28_0076EE90();
    virtual void v29_0076EE90();
    virtual void v30_0076EE90();
    virtual void v31_0076EE90();
    virtual void v32_0076EE90();
    virtual void v33_0076EE90();
    virtual void v34_0076EE90();
    virtual void v35_0076EE90();
    virtual void v36_0076EE90();
    virtual bool S94(unsigned a, unsigned b, G194R_0076EE90_0076EE90 **r);
};
struct G194B_0076EE90_0076EE90 {
    virtual void v0_0076EE90();
    virtual void v1_0076EE90();
    virtual void v2_0076EE90();
    virtual void v3();
    virtual void v4();
    virtual void v5_0076EE90();
    virtual void v6_0076EE90();
    virtual void v7_0076EE90();
    virtual void v8_0076EE90();
    virtual void v9_0076EE90();
    virtual void v10_0076EE90();
    virtual G194C_0076EE90_0076EE90 *S2c();
};
struct G194A_0076EE90_0076EE90 {
    virtual void v0_0076EE90();
    virtual void v1_0076EE90();
    virtual void v2_0076EE90();
    virtual G194B_0076EE90_0076EE90 *Sc();
};
struct G194L_0076EE90_0076EE90 {
    int vp; W_prmw_0076EE90<int> f4; char pad[0x30-8];
    G194L_0076EE90_0076EE90(int a, unsigned b, unsigned c, int d, int e);
    ~G194L_0076EE90_0076EE90();
};
struct G194_0076EE90_0076EE90 {
    char pad[0x10];
    G194A_0076EE90_0076EE90 *w;
    void M(unsigned id, char flag);
};
#pragma code_seg(".text$0076EE90")
void G194_0076EE90_0076EE90::M(unsigned id, char flag)
{
    unsigned k = flag ? 0x2bbaaa71 : 0x2bbaaa69;
    G194R_0076EE90_0076EE90 *ref = 0;
    {
    G194L_0076EE90_0076EE90 b(0, 0x4c06f888, id, 1, 0);
    G194C_0076EE90_0076EE90 *c = w->Sc()->S2c();
    if (ref) { G194R_0076EE90_0076EE90 *t = ref; ref = 0; t->Release(); }
    if (c->S94(k, 0xc12cea13, &ref) && b.f4)
        ref->S10(b.f4);
    }
    if (ref) ref->Release();
}
#pragma code_seg()
