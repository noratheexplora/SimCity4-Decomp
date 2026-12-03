extern const float DAT_00b49b64;
struct G226_Rng_006E1190 { float Next_0091372E(); };
struct G226_Node_006E1190 { G226_Node_006E1190* next; G226_Node_006E1190* prev; unsigned val; };
struct G226_Police_006E1190 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); 
    virtual void v40(unsigned k);
    
    virtual void v41(unsigned k);
    char pad0[0x14];
    G226_Rng_006E1190 rng;
    char pad1[0xd4 - 0x18 - 1];
    G226_Node_006E1190* list;
    void Calc_006E10C0(float* out, unsigned k);
    void Start_006E1190();
};
#pragma code_seg(".text$006E1190")
void G226_Police_006E1190::Start_006E1190()
{
    for (G226_Node_006E1190* n = list->next; n != list; n = n->next) {
        unsigned k = n->val;
        float f;
        Calc_006E10C0(&f, k);
        if (f > DAT_00b49b64) {
            if (rng.Next_0091372E() < f)
                v40(k);
        }
    }
}
#pragma code_seg()
struct G226_Police2_006E1190 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); 
    virtual void v36(float* out);
    virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); 
    virtual void v41(unsigned k);
    char pad0[0x160 - 4];
    float thresh;
    G226_Node_006E1190* list;
    void End_006E11F0();
};
#pragma code_seg(".text$006E11F0")
void G226_Police2_006E1190::End_006E11F0()
{
    for (G226_Node_006E1190* n = list->next; n != list; ) {
        unsigned k = n->val;
        n = n->next;
        float f;
        v36(&f);
        if (f < thresh)
            v41(k);
    }
}
#pragma code_seg()
