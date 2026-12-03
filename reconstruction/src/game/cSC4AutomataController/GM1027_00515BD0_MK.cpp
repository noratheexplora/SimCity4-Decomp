//@@block 00515BD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Terr5B { V4 V4 V4 V1 virtual float Height(float, float); };
struct Sim5B { V64 V16 V4 virtual Terr5B *GetTerr(); V4 virtual float W(); virtual float H(); };
extern Sim5B *DAT_00b43cec;
__forceinline float Clamp5B(float v, float hi) { return v < 0.0f ? 0.0f : (v > hi ? hi : v); }
struct Ctl5B {
    V4 V4 V1 virtual float Radius();
    V4 V4 V1 V1 virtual void GetBox(float *, float *);
    void GetBoundingBox(float *mn, float *mx);
};
#pragma code_seg(".text$00515BD0")
void Ctl5B::GetBoundingBox(float *mn, float *mx)
{
    GetBox(mn, mx);
    float r = Radius();
    mn[0] = mn[0] - r;
    mx[0] = r + mx[0];
    mn[2] = mn[2] - r;
    mx[2] = r + mx[2];
    Sim5B *s = DAT_00b43cec;
    float w = s->W();
    float h = s->H();
    mn[0] = Clamp5B(mn[0], w);
    mn[2] = Clamp5B(mn[2], h);
    mx[0] = Clamp5B(mx[0], w);
    mx[2] = Clamp5B(mx[2], h);
    Terr5B *t = DAT_00b43cec->GetTerr();
    mn[1] = t->Height(mn[0], mn[2]);
    mx[1] = t->Height(mx[0], mx[2]);
}
#pragma code_seg()





