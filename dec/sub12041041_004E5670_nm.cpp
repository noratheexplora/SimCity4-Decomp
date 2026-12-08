//@@block 004E5670
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned u32;
struct Vec3 { float x, y, z; };
struct Occ { V4 V4 virtual void GetPos(Vec3 *out); };
struct Filter { V1 V1 virtual void Release(); V1 V1 virtual char Test(Occ *o); };
struct Obj { virtual char QI(u32 id, void *out); };
struct Ins { char Insert(Vec3 *p, int x); };
struct Layer {
    V16 V1 V1 V1 virtual char IsActive();
    char p4[0x24]; Ins *x28; char p2c[0x124 - 0x2c];
    int x124; char p128[8]; int x130; char p134[0x10];
    std::vector<bool> x144;
    std::vector<bool> x158;
    std::vector<bool> x16c; char p180[0x214 - 0x180];
    Obj **x214; char p218[8]; int x220; char p224[0xc];
    Obj **x230; char p234[8]; int x23c; char p240[0xc];
    Obj **x24c; char p250[8]; int x258;
    char HandleOccupant(Occ *occ);
};
#pragma code_seg(".text$004E5670")
char Layer::HandleOccupant(Occ *occ)
{
    if (!(IsActive()))
    {
        return 0;
    }
    if (!occ)
    {
        return 0;
    }
    int count = 0;
    Filter *f = 0;
    int j;
    for (j = 0; j < x220; j++)
    {
        Obj *o = x214[j];
        if (f)
        {
            Filter *t = f;
            f = 0;
            t->Release();
        }
        if (!(!(o->QI(0xca400753, &f))))
        {
            count++;
            if (!f->Test(occ))
            {
                x130++;
                if (f)
                {
                    f->Release();
                }
                return 0;
            }
            x144[j] = true;
        }
    }
    int i;
    for (i = 0; i < x23c; i++)
    {
        Obj *o = x230[i];
        if (f != 0)
        {
            Filter *t = f;
            f = 0;
            t->Release();
        }
        if (o->QI(0xca400753, &f))
        {
            count++;
            if (f->Test(occ))
            {
                x130++;
                goto rel;
            }
            x158[i] = true;
        }
    }
    for (i = 0; i < x258; i++)
    {
        Obj *o = x24c[i];
        if (f)
        {
            Filter *t;
            t = f;
            f = 0;
            t->Release();
        }
        if (o->QI(0xca400753, &f))
        {
            count++;
            if (f->Test(occ))
            {
                x16c[i] = true;
                break;
            }
        }
    }
    if (count != 0)
    {
        unsigned n = x258;
        if (n == 0 || i != n)
        {
            x124++;
            Vec3 t;
            occ->GetPos(&t);
            Vec3 w = t;
            x28->Insert(&w, 0);
        }
    }
    rel:
    if (f)
    {
        f->Release();
    }
    return 0;
}
#pragma code_seg()




// submitted: wave27-b; model claude-opus-5-5
// improves: 004E5670
