//@@block 0060C9B0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot60 { V16 V4 V4 virtual unsigned char Orient(); virtual char Flip(); V16 V4 V4 V4 V1 V1 virtual float H(float, float); V1 V1 virtual void Size(unsigned *, unsigned *); };
struct Ob60 { V1 V1 V1 virtual Lot60 *GetLot(); };
struct V360 { float x, y, z; };
struct In60 { unsigned char b0, b1, b2, b3; V360 pos; };
extern int DAT_00aa78a0[];
#pragma code_seg(".text$0060C9B0")
void __stdcall FUN_0060c9b0(Ob60 *o, In60 *in, V360 *out, int *dir)
{
    unsigned sx, sz;
    o->GetLot()->Size(&sx, &sz);
    float fx = (float)(sx << 4);
    float fz = (float)(sz << 4);
    float fx16 = fx + 16.0f;
    float fz16 = fz + 16.0f;
    unsigned char ori = o->GetLot()->Orient();
    V360 p;
    p.y = in->pos.y;
    p.z = in->pos.z;
    p.x = in->pos.x;
    switch (ori) {
    case 0: out->x = fx16 - p.x; out->z = fz16 - p.z; break;
    case 1: out->x = p.z + fx; out->z = fz16 - p.x; break;
    case 2: out->x = p.x + fx; out->z = p.z + fz; break;
    case 3: out->x = fx16 - p.z; out->z = p.x + fz; break;
    default: out->x = 0; out->z = 0; break;
    }
    out->y = o->GetLot()->H(out->x, out->z) + p.y;
    if (o->GetLot()->Flip()) {
        float t = out->x - fx;
        out->x = (16.0f - (t + t)) + out->x;
        *dir = DAT_00aa78a0[ori + in->b2 * 4];
        return;
    }
    *dir = ori;
    *dir = (in->b2 + ori) % 4;
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
// improves: 0060C9B0
