//@@block 005CC020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; };
struct cS3DTransform {
    unsigned char ver, flags; float m[9]; float t[3]; float s;
    __forceinline cS3DTransform() {
        m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f;
        s = 1.0f; t[0] = 0; t[1] = 0; t[2] = 0; flags = 0; ver = 0;
    }
};
struct cTransformable { V4 V1 V1 V1 V1 V1 virtual void GetTransform(cS3DTransform *); virtual void SetTransform(cS3DTransform *); };
struct cPosObj { V4 V4 virtual void GetPos(Vec3 *); virtual void SetPos(Vec3 *); };
struct cModelInst { V4 V4 V1 virtual void SetPosition(Vec3 *); };
struct cOccInner { V4 V4 virtual void GetPos(Vec3 *); virtual void SetPos(Vec3 *); V4 V1 virtual void SetProp(unsigned __int64 id); };
struct cOccupant { V1 V1 V1 virtual cOccInner *Get(); };
struct cOccMgr { V16 V4 V4 virtual void Move(cOccInner *o, int a); };
extern cOccMgr *DAT_00b43d0c;
struct LNode { LNode *next, *prev; cOccupant *occ; };
struct cEffect { V4 V1 V1 V1 virtual void GetPos(Vec3 *); virtual void SetPos(Vec3 *); };
struct ENode { ENode *next, *prev; char b8, b9; cEffect *e; };
struct Pt20 { float x, y, z, w, v; };
struct Pt16 { float x, y, z, w; };
struct Pair { float a, b, c, d, e, f, x18; char pad[0x2c - 0x1c]; float x2c; };
struct Quad { float a, x4; char pad[0x18 - 8]; float x18; char p2[0x2c - 0x1c]; float x2c; char p3[0x40 - 0x30]; float x40; };
struct cSC4ConstructionOccupant {
    char pad[0xd0]; float height; char p1[0xdc - 0xd4];
    Pair *p0, *p1_, *p2, *p3; Pt20 *ec; Quad *f0; Pt16 *f4; char p4[0x104 - 0xf8];
    cTransformable *xf; float tx, ty, tz; Pt16 *v114; char p5[0x12c - 0x118]; LNode *occs;
    char p6[0x194 - 0x130]; ENode *effects;
    void SetScaffoldHeight(float h);
};
#pragma code_seg(".text$005CC020")
void cSC4ConstructionOccupant::SetScaffoldHeight(float h)
{
    unsigned char c_150;
    height = h;
    if ((*(Pair * volatile*)&p0))
    {
        (*(Pair * volatile*)&p0)->x18 = h;
        (*(Pair * volatile*)&p0)->x2c = h;
    }
    if (p1_)
    {
        p1_->x2c = h;
        p1_->x18 = h;
    }
    if (p2)
    {
        p2->x2c = h;
        p2->x18 = h;
    }
    if (p3)
    {
        p3->x18 = h;
        p3->x2c = h;
    }
    if (ec)
    {
        for (int i = 0; i < 16; i++)
        {
            ec[i].y = h;
        }
    }
    Quad * pm_f0 = f0;
    if (pm_f0)
    {
        {
            pm_f0->x4 = h;
            pm_f0->x40 = h;
            pm_f0->x2c = h;
            pm_f0->x18 = h;
        }
    }
    if (f4)
    {
        for (int i = 0; i < 4; i++)
        {
            Pt16 *q = f4 + i * 20;
            for (int k = 0; k < 4; k++)
            {
                q[2].y = (1.0 + h);
                q[1].y = (1.0 + h);
                q += 4;
            }
            q[1].y = (1.0 + h);
            q[3].y = (1.0 + h);
            q[0].y = (1.0 + h);
            q[2].y = (1.0 + h);
        }
    }
    cTransformable *& pm_xf = xf;
    if (pm_xf)
    {
        {
            {
                cS3DTransform t;
                pm_xf->GetTransform(&t);
                t.t[0] = tx;
                t.t[1] = ty;
                t.t[2] = tz;
                t.flags |= 1;
                c_150 = t.ver;
                t.ver++;
                pm_xf->SetTransform(&t);
            }
            ty = (1.0 + h);
        }
    }
    if (v114)
    {
        Pt16 *q;
        q = v114;
        for (int k = 0; k < 4; k++)
        {
            q[2].y = (1.0f + h);
            q[1].y = (1.0f + h);
            q += 4;
        }
    }
    Vec3 pos;
    cOccMgr *mgr = DAT_00b43d0c;
    for (LNode *n = occs->next; n != occs; n = n->next)
    {
        cOccupant *o = n->occ;
        o->Get()->GetPos(&pos);
        pos.y = h;
        o->Get()->SetPos(&pos);
        mgr->Move(o->Get(), 0);
        o->Get()->SetProp(0x99ef1146);
    }
    ENode * c_48 = effects;
    for (ENode *e = c_48->next; e != c_48; e = e->next)
    {
        if (e->b9)
        {
            e->e->GetPos(&pos);
            pos.y = h;
            e->e->SetPos(&pos);
        }
    }
}
#pragma code_seg()
