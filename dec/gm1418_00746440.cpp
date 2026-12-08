//@@block 00746440
extern const float kTerrainMaxAlt_746;
extern const float kTerrainMinAlt_746;
struct T7Vtx { float h; float n[3]; char pad[0x1f - 0x10]; unsigned char flags; float r[0]; };
struct T7Vtx2 { float h; char pad[0x1f]; char flags; };
struct T7Water { char pad[0x18]; float* depth; };
class T7Ter {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100();
    virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void Invalidate(int a, int b, void* rect, int c);   // +0x110
    char p04[0x20];
    T7Water* water;   // +0x24
    char p28[0x10];
    int width;        // +0x38
    unsigned rows;    // +0x3c
    int rect[4];      // +0x40
    char p50[0x1c];
    T7Vtx2* verts;    // +0x6c
    char p70[0xc];
    float waterLevel; // +0x7c
    void RaiseLowerAll(bool raise, float amt);
};
#pragma code_seg(".text$00746440")
void T7Ter::RaiseLowerAll(bool raise, float amt)
{
    unsigned z = 0;
    if (raise)
    {
        for (; z < rows; z++)
        {
            int i0 = width * z;
            int i1 = width + i0;
            for (int i = i0; i < i1; i++)
            {
                if (!(verts[i].flags & 0x40))
                {
                    T7Vtx2* v = &verts[i];
                    float* d = &water->depth[i * 9];
                    v->h = amt + v->h;
                    if (v->h > kTerrainMaxAlt_746)
                        v->h = kTerrainMaxAlt_746;
                    *d = waterLevel - v->h;
                }
            }
        }
    }
    else
    {
        for (; z < rows; z++)
        {
            int i0 = width * z;
            int i1 = width + i0;
            for (int i = i0; i < i1; i++)
            {
                if (!(verts[i].flags & 0x40))
                {
                    T7Vtx2* v = &verts[i];
                    float* d = &water->depth[i * 9];
                    v->h = v->h - amt;
                    if (v->h < kTerrainMinAlt_746)
                        v->h = kTerrainMinAlt_746;
                    *d = waterLevel - v->h;
                }
            }
        }
    }
    Invalidate(1, 1, rect, 1);
}
#pragma code_seg()










