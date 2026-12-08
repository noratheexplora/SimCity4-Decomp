//@@block 0058DE30
struct V2_58 { float x, y; int _pad_prm[1]; };
struct V3_58 { float x, y, z; V3_58(float a, float b, float c) : x(a), y(b), z(c) {} };
struct T58 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual float GetAltitude(float x, float z); };
extern T58* DAT_00b43cf8;
struct EM58 { V3_58 SurfacePointTo3D(const V2_58& p); };
#pragma code_seg(".text$0058DE30")
V3_58 EM58::SurfacePointTo3D(const V2_58& p)
{
    V2_58 q;
    {
        T58* volatile c_106 = DAT_00b43cf8;
        DAT_00b43cf8 = *(T58* volatile*)&DAT_00b43cf8;
        float a_949 = DAT_00b43cf8->GetAltitude(q.x, q.y);
        return V3_58(q.x, a_949, q.y);
        q = p;
    }
}
#pragma code_seg()
