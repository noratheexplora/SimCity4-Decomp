//@@block 004AF630
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct ICellObj { V4 V4 virtual void Get(Vec3 *v); };
struct IHeight { V16 V4 virtual int Query(Vec3 *v, int a, int b); };
struct ICell {
    V4 V4 V1 virtual bool Is(int f); V16 V16 V4 V1 V1 virtual ICellObj *Obj(); virtual IHeight *Ht();
    V4 V1 V1 virtual float GetH(float x, float z);
};
struct ITer { V4 V4 V4 V1 virtual float H(float x, float z); };
struct ICity { V64 V16 V4 virtual ITer *Terrain(); V4 V4 V4 V1 virtual bool InB(float x, float z); };
extern ICity *DAT_00b43cec;
extern float DAT_00b217f0;
__forceinline int FFloor(float f)
{
    float t = f - 0.5f + 12582912.0f;
    int r = *(int *)&t - 0x4b400000;
    int r1 = r + 1;
    if (f == (float)r1) r = r1;
    return r;
}
struct HQ {
    V4 V4 virtual ICell *GetCell(int x, int z, int a, int b);
    float GetHeight(float x, float z);
};
#pragma code_seg(".text$004AF630")
float HQ::GetHeight(float x, float z)
{
    float res = 0.0f;
    if (DAT_00b43cec->InB(x, z))
    {
        int ix = FFloor(0.0625f * x);
        int iz = FFloor(z * 0.0625f);
        ICell *c = GetCell(ix, iz, 0x1f4f, 1);
        if (c)
        {
            if (c->Is(0x304))
            {
                Vec3 v;
                v.x = DAT_00b217f0;
                v.y = DAT_00b217f0;
                v.z = DAT_00b217f0;
                c->Obj()->Get(&v);
                v.x = x;
                v.z = z;
                IHeight *ht = c->Ht();
                if (ht && ht->Query(&v, 0, 0) != -1)
                {
                    res = v.y;
                    goto done;
                }
            }
            else
            {

                res = c->GetH(x, z);
                goto done;
            }
        }
        res = DAT_00b43cec->Terrain()->H(x, z);
    }
    done:
    return res;
}
#pragma code_seg()
// submitted: exp-c; model claude-opus-5-5
// improves: 004AF630
