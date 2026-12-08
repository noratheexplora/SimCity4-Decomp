//@@block 0054FC30
#include <list>
#include <algorithm>
#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_54F { float x, y, z; Vec3_54F() {} Vec3_54F(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Auto_54F {
    V4 V1 V1 V1
    virtual void GetPosition(Vec3_54F* p);                       // 7
    V16 V4 V1 V1 V1
    virtual bool HasFlag(unsigned f);                            // 31
    V16 V16 V4 V4 V1
    virtual bool CanFollow(Auto_54F* other);                     // 73
    V4 V4 V1 V1 V1
    virtual bool IsParked();                                     // 85
    V16 V16 V16 V1 V1
    virtual unsigned GetDirFlags();                              // 136
    V1 V1 V1
    virtual Vec3_54F* GetPos();                                  // 140
    char pad4[0x1ec - 4];
    unsigned tileKey;
    Auto_54F* FindLeaderInTile(unsigned key, unsigned dir, unsigned maskA, unsigned maskB);
};
struct Tile_54F {
    char pad0[0x1c];
    std::list<Auto_54F*> autos;
};
struct Mgr_54F { V16 virtual Tile_54F* GetTile(unsigned key); };
extern Mgr_54F* DAT_00b43d54;
extern float DAT_00b2293c;
#pragma code_seg(".text$0054FC30")
Auto_54F* Auto_54F::FindLeaderInTile(unsigned key, unsigned dir, unsigned maskA, unsigned maskB)
{
    Auto_54F* best = 0;
    Tile_54F* t = DAT_00b43d54->GetTile(key);
    if (t)
    {
        float minD = 3.4028235e+38f;
        Vec3_54F pos = *GetPos();
        std::list<Auto_54F*>::iterator it;
        if (key == tileKey)
        {
            it = std::find(t->autos.begin(), t->autos.end(), this);
        }
        else
        {
            it = t->autos.begin();
        }
        for (; it != t->autos.end(); ++it)
        {
            Auto_54F* a = *it;
            if (a->IsParked())
            {
                continue;
            }
            if (CanFollow(a))
            {
                if (!a->HasFlag(0x2000))
                {
                    if ((a->GetDirFlags() & maskA) != (dir & maskA)
                    && (a->GetDirFlags() & maskB) != (dir & maskB))
                    {
                        continue;
                    }
                }
                Vec3_54F p(DAT_00b2293c, DAT_00b2293c, DAT_00b2293c);
                a->GetPosition(&p);
                p.y = pos.y;
                float dx = p.x - pos.x;
                float dy = p.y - pos.y;
                float dz = p.z - pos.z;
                float d = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (d < minD)
                {
                    minD = d;
                    best = a;
                }
            }
        }
        return best;
    }
    return best;
}
#pragma code_seg()
