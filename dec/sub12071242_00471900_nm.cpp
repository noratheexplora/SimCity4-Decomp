//@@block 00471900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct cOcc { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual void *Props(); virtual unsigned GetType(); V4 virtual void SetState(int); };
struct cBounds { V4 V4 V1 V1 virtual void GetBounds(Vec3 *mn, Vec3 *mx); };
struct cSC4ResponseCurve { float GetOutputValue(float x); };
extern cSC4ResponseCurve *DAT_00b21638;
extern cSC4ResponseCurve *DAT_00b2163c;
char FUN_005fd480(void *props, unsigned id, int *out);
void FUN_005fe210(void *props, unsigned id, unsigned char v);
void FUN_0090cf63(void *);
struct cRZString { int vt; char *p; cRZString(const char *s); __forceinline ~cRZString() { vt = 0xa80810; if (p) FUN_0090cf63(p); }  };
struct cRegistry { V4 V4 V1 V1 virtual void Register(cRZString *name, cOcc *o, char a); };
struct cISC4App { V16 V16 V4 V4 V4 V1 V1 V1 virtual cRegistry *GetRegistry(); };
extern cISC4App *DAT_00b43cec;
__forceinline int FastRound(float f) { f += 12582912.0f; return *(int *)&f - 0x4b400000; }
struct cSC4FireOccupant {
    void *vt; cBounds bounds; char pad[0x38 - 8]; int sx, sz; char p1[0x48 - 0x40]; int stage; char p2[0x54 - 0x4c]; cOcc *target;
    char SetTarget(cOcc *t);
};
#pragma code_seg(".text$00471900")
char cSC4FireOccupant::SetTarget(cOcc *t)
{
    cOcc *old = target;
    if (t != old)
    {
        if (t) t->AddRef();
        target = t;
        if (old) old->Release();
    }
    if (!FUN_005fd480(t->Props(), 0x49beda31, &stage))
    {
        stage = 2;
    }
    Vec3 mn, mx;
    bounds.GetBounds(&mn, &mx);
    Vec3 d;
    d.x = mx.x - mn.x;
    d.y = mx.y - mn.y;
    d.z = mx.z - mn.z;
    sx = FastRound(DAT_00b21638->GetOutputValue(d.z * d.x));
    float s = d.z * d.y;
    s += d.y * d.x;
    sz = FastRound(DAT_00b2163c->GetOutputValue(s + s));
    FUN_005fe210(target->Props(), 0x69dbebe1, 1);
    target->SetState(2);
    if (target->GetType() == 0x278128a0)
    {
        cRegistry *r = DAT_00b43cec->GetRegistry();
        cRZString name("fire_occupant");
        r->Register(&name, target, 0);
    }
    return 1;
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
// fixes-bug: best draft reads d.y before assigning it (sz computed from uninitialised d.y); also 28-byte name object inflated frame
// improves: 00471900
