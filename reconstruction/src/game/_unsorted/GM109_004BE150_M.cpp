struct G109P_004BE150 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void Pos(float *v);

};
struct G109G_004BE150 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Add(float x,float z,int m);

};
struct G109C_004BE150 { void F(G109P_004BE150 *o); };
extern G109G_004BE150 *DAT_00b43d60;
#pragma code_seg(".text$004BE150")
void G109C_004BE150::F(G109P_004BE150 *o)
{
    float v[3];
    o->Pos(v);
    DAT_00b43d60->Add(v[0], v[2], 2);
}
#pragma code_seg()
