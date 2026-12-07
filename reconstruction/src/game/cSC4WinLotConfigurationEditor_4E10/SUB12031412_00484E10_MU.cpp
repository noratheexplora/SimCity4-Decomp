//@@block 00484E10
#pragma code_seg(".text$00484E10")
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct V3_4E10_00484E10 {
    float x, y, z;
    __forceinline V3_4E10_00484E10() {}
    __forceinline V3_4E10_00484E10(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline V3_4E10_00484E10& operator+=(const V3_4E10_00484E10& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct V2_4E10_00484E10 {
    float x, z;
    __forceinline V2_4E10_00484E10(float a, float b) : x(a), z(b) {}
    __forceinline V2_4E10_00484E10& operator+=(const V2_4E10_00484E10& v) { x += v.x; z += v.z; return *this; }
};
struct Rect_4E10_00484E10 {
    V2_4E10_00484E10 mn, mx;
};
struct LCO_4E10_00484E10 {
    unsigned char type;
    char pad[3];
    V3_4E10_00484E10 pos;
    Rect_4E10_00484E10 r;
    int f20;
    unsigned id;
    void* buf;
    void* bufe;
    void* bufc;
    LCO_4E10_00484E10(const LCO_4E10_00484E10&);
    __forceinline void Offset(float dx, float dz)
    {
        pos += V3_4E10_00484E10(dx, 0.0f, dz);
        V2_4E10_00484E10 d(dx, dz);
        r.mx += d;
        r.mn += d;
    }
};
struct LCOVec_4E10_00484E10 {
    LCO_4E10_00484E10* b; LCO_4E10_00484E10* e; LCO_4E10_00484E10* c;
    LCO_4E10_00484E10* insert(LCO_4E10_00484E10* where, const LCO_4E10_00484E10& v);
    __forceinline LCO_4E10_00484E10* begin() { return b; }
};
struct Doc_4E10_00484E10 { char pad[0x90]; LCOVec_4E10_00484E10 objs; };
struct cIGZCOM_4E10_00484E10 { V4 V1 V1 V1 virtual bool vf7(unsigned*); };
cIGZCOM_4E10_00484E10* GZCOM_4E10_00484E10();
void FUN_0090cf63_00484E10(void*);

struct cSC4WinLotConfigurationEditor_4E10_00484E10 {
    V64 V16 V4 V4 V4
    virtual void vf92_00484E10();
    bool Test(LCO_4E10_00484E10*);
    void SetSelectedLotConfigurationObject_00484E10(LCO_4E10_00484E10*);
    void SetTitle_00484E10();
    void TriggerLotConfigurationRedraw_00484E10();
    void Add(const LCO_4E10_00484E10& src, int, int);
};

void cSC4WinLotConfigurationEditor_4E10_00484E10::Add(const LCO_4E10_00484E10& src, int, int)
{
    if (src.type <= 2 || src.type == 4) {
        LCO_4E10_00484E10 o(src);
        unsigned id;
        GZCOM_4E10_00484E10()->vf7(&id);
        o.id = id;
        o.Offset(4.0f, 4.0f);
        if (!Test(&o))
            o.Offset(-8.0f, -8.0f);
        if (!Test(&o))
            o.Offset(4.0f, 0.0f);
        if (!Test(&o))
            o.Offset(-8.0f, 8.0f);
        M(Doc_4E10_00484E10*,0x190)->objs.insert(M(Doc_4E10_00484E10*,0x190)->objs.begin(), o);
        SetSelectedLotConfigurationObject_00484E10(M(Doc_4E10_00484E10*,0x190)->objs.begin());
        M(char,0x12c) = 1;
        SetTitle_00484E10();
        TriggerLotConfigurationRedraw_00484E10();
        vf92_00484E10();
        if (o.buf)
            FUN_0090cf63_00484E10(o.buf);
    }
}
#pragma code_seg()


// submitted: wave18-a; model claude-opus-5-5
