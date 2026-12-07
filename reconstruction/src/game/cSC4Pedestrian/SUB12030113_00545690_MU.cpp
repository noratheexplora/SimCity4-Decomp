//@@block 00545690
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Vec56_00545690 { float x, y, z; Vec56_00545690() {} Vec56_00545690(float a, float b, float c) : x(a), y(b), z(c) {} Vec56_00545690 operator-(const Vec56_00545690 &o) const { return Vec56_00545690(x - o.x, y - o.y, z - o.z); } float Len_00545690() const { return (float)sqrt(x * x + y * y + z * z); } Vec56_00545690 operator*(float s) const { return Vec56_00545690(x * s, y * s, z * s); } };
extern void *PTR_FUN_00a80810_00545690;
void __cdecl FUN_0090cf63_00545690(void *);
struct Str56_00545690 { void *vt; char *p; int n; Str56_00545690(const char *); __forceinline ~Str56_00545690() { vt = &PTR_FUN_00a80810_00545690; if (p) FUN_0090cf63_00545690(p); } int _pad_prm[2]; };
extern const char *DAT_00b0a008_00545690;
extern float DAT_00b228dc_00545690;
struct Ped56_00545690;
struct Q56_00545690 { V4 V4 V1 V1 V1 virtual void GetPos(Vec56_00545690 *); V16 virtual void Update(Ped56_00545690 *, int, float); };
struct Crowd56_00545690 { int f0; int f04; Q56_00545690 *f08; };
struct Ped56_00545690 {
    V4 V4 V4 V1 V1 virtual void SetDir_00545690(Vec56_00545690 *);
    V4 V1 V1 virtual void SetAnim_00545690(Str56_00545690 *);
    V4 V4 V1 virtual char HasFlag_00545690(int);
    V16 V4 V1 virtual void Idle_00545690();
    V1 V1 virtual Crowd56_00545690 *GetCrowd_00545690();
    V16 V16 V16 virtual void Tick_00545690();
    char p4[0x3c]; float f40, f44, f48;
    char DoStraightLineTick_00545690(float);
    char DoQueueTick(float dt);
};
#pragma code_seg(".text$00545690")
char Ped56_00545690::DoQueueTick(float dt)
{
    Crowd56_00545690 *c = GetCrowd_00545690();
    if (!c || !c->f08)
    {
        Idle_00545690();
        return 1;
    }
    c->f08->Update(this, c->f04, dt);
    DoStraightLineTick_00545690(dt);
    if (HasFlag_00545690(0x20))
    {
        Vec56_00545690 v(DAT_00b228dc_00545690, DAT_00b228dc_00545690, DAT_00b228dc_00545690);
        c->f08->GetPos(&v);
        Vec56_00545690 d;
        d.x = v.x - f40;
        d.y = v.y - f44;
        d.z = v.z - f48;
        dt = 1.0f / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        Vec56_00545690 n = d * dt;
        v.x = n.x;
        v.y = 0.0f;
        v.z = n.z;
        SetDir_00545690(&v);
        Str56_00545690 s(DAT_00b0a008_00545690);
        SetAnim_00545690(&s);
    }
    Tick_00545690();
    return 1;
}
// submitted: wave11-c; model claude-opus-5-5
