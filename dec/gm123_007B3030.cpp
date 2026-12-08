double __cdecl G123_floor_009EFF60(double);
struct G123_Src_007B3030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual unsigned Get();
};
struct G123_Rc_007B3030 {
    char pad[0x10];
    float f10, f14;
    int pad2;
    G123_Src_007B3030 *src;
};
struct G123_P_007B3030 {
    char pad[0xe8];
    int i0, i1;
    void CenterPoint(G123_Rc_007B3030 *r, int *o1, int *o2);
};
#pragma code_seg(".text$007B3030")
void G123_P_007B3030::CenterPoint(G123_Rc_007B3030 *r, int *o1, int *o2)
{
    *o1 = (int)(G123_floor_009EFF60(r->f10) - i0);
    G123_Src_007B3030 *s = r->src;
    double fy = G123_floor_009EFF60(r->f14);
    float t = (float)(fy - i1);
    *o2 = (int)(t - s->Get());
}
#pragma code_seg()
