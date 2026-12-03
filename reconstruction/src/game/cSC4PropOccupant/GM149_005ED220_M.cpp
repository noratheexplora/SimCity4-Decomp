extern float DAT_00b231a0;
struct G149Vec3_005ED220 { float x, y, z; };
struct G149Sec_005ED220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void GetPos(G149Vec3_005ED220* v);
    virtual void SetPos(G149Vec3_005ED220* v);
};
struct G149Prop_005ED220 {
    char pad[8];
    G149Sec_005ED220 sec;
    char pad2[0x3c - 8 - sizeof(void*)];
    float f3c, f40, f44, f48, f4c, f50;
    void SetSize(const float* p);
};
#pragma code_seg(".text$005ED220")
void G149Prop_005ED220::SetSize(const float* p)
{
    G149Vec3_005ED220 v;
    v.x = DAT_00b231a0; v.y = DAT_00b231a0; v.z = DAT_00b231a0;
    sec.GetPos(&v);
    f3c = 0; f40 = 0; f44 = 0;
    f48 = p[0]; f4c = p[1]; f50 = p[2];
    G149Sec_005ED220* s = &sec; s->SetPos(&v);
}
#pragma code_seg()
