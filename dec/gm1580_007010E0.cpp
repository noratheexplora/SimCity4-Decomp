//@@block 007010E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_15 { float x, y, z; };
struct Sub15 { V1 V1 V1 virtual bool m3(int v); };
struct Obj15 {
    V4 V1 V1
    virtual Sub15* m6();
    virtual unsigned GetType();
    virtual void GetPos(V3_15* p);
};
extern float DAT_00b4afc0;
struct Reg15 { char pad[0xc]; float minx, minz, maxx, maxz; int f1c; unsigned Test(Obj15* o); };
#pragma code_seg(".text$007010E0")
unsigned Reg15::Test(Obj15* o)
{
    V3_15 p;
    if (o->GetType() != 0xa823821e)
    {
        return false;
    }
    p.x = DAT_00b4afc0;
    p.y = DAT_00b4afc0;
    p.z = DAT_00b4afc0;
    o->GetPos(&p);
    if (p.x >= minx && p.z >= minz && p.x <= maxx && p.z <= maxz)
    {
        if (f1c == 0)
        {
            return true;
        }
        if (o->m6()->m3(f1c))
        {
            return true;
        }
    }
    return false;
}
#pragma code_seg()


