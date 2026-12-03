//@@block 006B1200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_8_006B1200 { float x, y, z; };
struct Info8_006B1200 { int pad[3]; char flag; };
struct MN8_006B1200 { int pad[5]; Info8_006B1200* val; };
struct Map8_006B1200 { MN8_006B1200* header; MN8_006B1200** find(MN8_006B1200** out, unsigned* key); };
extern Map8_006B1200 DAT_00b49050_006B1200;
struct Ter8_006B1200 { V16 V4 V4 V4 V1 virtual float GetSea(); };
struct Hgt8_006B1200 { V16 V1 V1 virtual float Height(float x, float z, int f); };
struct Ntf8_006B1200 { V16 V4 V4 virtual void Notify(void* o, int f); };
struct Typ8_006B1200 { V4 virtual unsigned GetType(); };
struct Occ8_006B1200 { V4 V4 virtual void GetPos(V3_8_006B1200* p); virtual void SetPos(V3_8_006B1200* p); };
struct Self8_006B1200 { char pad[0x14]; Ntf8_006B1200* ntf; int p18, p1c; Ter8_006B1200* ter; Hgt8_006B1200* hgt; void Adjust(Occ8_006B1200* o, Typ8_006B1200* t); };
#pragma code_seg(".text$006B1200")
void Self8_006B1200::Adjust(Occ8_006B1200* o, Typ8_006B1200* t)
{
    float sea = ter->GetSea();
    MN8_006B1200* it;
    {
        unsigned type = t->GetType();
        DAT_00b49050_006B1200.find(&it, &type);
    }
    Info8_006B1200* info;
    if (it != DAT_00b49050_006B1200.header)
    {
        info = it->val;
    }
    else
    {
        info = 0;
    }
    V3_8_006B1200 pos;
    o->GetPos(&pos);
    float h = hgt->Height(pos.x, pos.z, 0);
    if (!info->flag && h < sea)
    {
        h = sea;
    }
    if ((float)fabs(h - pos.y) >= 0.001f)
    {
        pos.y = h;
        o->SetPos(&pos);
        ntf->Notify(o, 1);
    }
}
#pragma code_seg()





