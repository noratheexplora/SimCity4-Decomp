struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Desc {
    char count; char flags; char p[2];
    float m[9]; Vec3 t; float scale;
    __forceinline Desc() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        scale = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        flags = 0; count = 0;
    }
    __forceinline void SetScale(float s) {
        scale = s;
        if (s == 1.0f) flags &= ~2; else flags |= 2;
        count++;
    }
    __forceinline void SetTranslation(const Vec3& v) {
        t = v;
        flags |= 1;
        count++;
    }
};
struct Echo {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Show(int);          // 0x0c
    virtual void Hide(int);          // 0x10
    virtual bool IsVisible();        // 0x14
    virtual void v6();
    virtual void SetTransform2(Desc*); // 0x1c
    virtual void SetTransform(Desc*);  // 0x20
};
struct View {
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
    V16 V16 V16 V4 V4 V4 V1 virtual float GetScale(int);
};
struct ZR { short FUN_007f66a0(int*, int*); };
extern ZR* DAT_00b43dd8;
double FUN_004d8ef0(double, int, int);
struct TS_004D9160 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void SetCursor(int);
    char p4[0x28]; int f2c; char p30[0x2c]; View* f5c; char p60[0x30]; float f90; char p94[0x54];
    Echo* fe8; Echo* fec; Vec3 pos; int ffc; long f100;
    void FUN_004d9160(Vec3* p, bool show);
};
#pragma code_seg(".text$004D9160")
void TS_004D9160::FUN_004d9160(Vec3* p, bool show)
{
    pos = *p;
    if (fe8)
    {
        Desc d;
        d.SetScale(f5c->GetScale(f2c) * f90);
        d.SetTranslation(*p);
        fe8->SetTransform(&d);
        bool v = fe8->IsVisible();
        if (show)
        {
            if (!v)
                fe8->Show(0);
        }
        else if (v)
            fe8->Hide(0);
    }
    if (fec)
    {
        Desc d;
        int zoom, rot;
        DAT_00b43dd8->FUN_007f66a0(&zoom, &rot);
        d.SetScale((float)(3.0 / FUN_004d8ef0(1.7, zoom, zoom)));
        d.SetTranslation(*p);
        fec->SetTransform2(&d);
        bool v = fec->IsVisible();
        if (show)
        {
            if (!v)
                fec->Show(0);
        }
        else if (v)
            fec->Hide(1);
    }
    if (show)
        SetCursor(ffc);
    else
        SetCursor(f100);
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5
// fixes-bug: best draft stores ff0[2]=pos[2] after the first transform block (original copies all three at entry)
// improves: 004D9160
