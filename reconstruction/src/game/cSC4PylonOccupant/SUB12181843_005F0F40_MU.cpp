extern "C" double __cdecl cos(double);
struct cThing_007F6690_005F0F40
{
    char pad_0x0[0x18];
    float angle;
    char pad_0x1c[0x150 - 0x1c];
    float scale;
    float Multiply(float v);
};
struct V3_005F0F40 { float x, y, z; };
// TODO(layout): pick ray / query record
struct Pk5_005F0F40
{
    V3_005F0F40 origin;
    V3_005F0F40 dir;
    char pad_0x18[8];
    cThing_007F6690_005F0F40 *thing;
    char pad_0x24[4];
    float bestDist;
};
unsigned char __cdecl FUN_005d6580_005F0F40(const Pk5_005F0F40 *, const V3_005F0F40 *, const V3_005F0F40 *, const V3_005F0F40 *, V3_005F0F40 *);
float __cdecl G22Len_005F0F40(const float *a, const float *b);
// TODO(layout): only the offsets relative to the IPick_005F0F40 sub-object are known
struct OccBase_005F0F40
{
    virtual void vfn_0x0_005F0F40();
    int hasGeometry;
    char pad_0x8[0x64 - 0x8];
    V3_005F0F40 top;
    V3_005F0F40 bottom;
    char pad_0x7c[0x160 - 0x7c];
};
struct IPick_005F0F40
{
    virtual bool Pick(Pk5_005F0F40 *p);
};
struct cSC4PylonOccupant_005F0F40 : OccBase_005F0F40, IPick_005F0F40
{
    bool Pick(Pk5_005F0F40 *p);
};
#pragma code_seg(".text$005F0F40")
bool cSC4PylonOccupant_005F0F40::Pick(Pk5_005F0F40 *p)
{
    if (hasGeometry != 0)
    {
        V3_005F0F40 a, b;
        V3_005F0F40 hit;
        b.x = top.x;
        b.y = top.y;
        b.z = top.z;
        a.x = bottom.x;
        a.y = bottom.y;
        a.z = bottom.z;
        float c = (float)cos(p->thing->angle);
        float d = p->thing->Multiply(50.0f) / c;
        b.y = a.y - d;
        if (!FUN_005d6580_005F0F40(p, &p->dir, &b, &a, &hit))
            return false;
        float r = G22Len_005F0F40(&p->origin.x, &hit.x);
        if (r <= p->bestDist)
        {
            p->bestDist = r;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
