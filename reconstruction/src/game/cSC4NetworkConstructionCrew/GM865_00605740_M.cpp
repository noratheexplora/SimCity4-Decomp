//@@block 00605740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V2 { float x, y, z; };
struct K2 { unsigned t, g, i; };
struct Pos2 { V4 V4 virtual void GetPos(V2*); };
struct Occ2 { V1 virtual void AddRef(); V16 V16 V4 V4 V4 V1 V1 virtual Pos2* s48(); };
struct Veh2 { V1 virtual void AddRef(); V16 V4 V4 V4 virtual void s30(int, int); };
struct Fac2 { V4 V4 V4 V1 V1 V1 virtual Veh2* Create(unsigned, V2*, unsigned, K2*, int, int, int); };
struct Mgr2 { V16 V16 V4 V4 V1 V1 V1 virtual Fac2* s43(); };
extern Mgr2* g2_b43cec;
struct Info2 { char p[4]; unsigned inst; Veh2* veh; char p2[0xd]; bool b19; char p3[2]; Occ2* occ; };
struct Crew2 { void F(Occ2* occ, Info2* info); };
#pragma code_seg(".text$00605740")
void Crew2::F(Occ2* occ, Info2* info)
{
    V2 pos;
    pos.x = 0; pos.y = 0; pos.z = 0;
    if (occ) occ->s48()->GetPos(&pos);
    K2 k;
    k.t = 0x5ad0e817; k.g = 0xbadb57f1; k.i = info->inst;
    Fac2* f = g2_b43cec->s43();
    if (f)
    {
        Veh2* v = f->Create(0x4002, &pos, 0x3b000, &k, 0, 0x32, 0);
        if (v)
        {
            v->s30(2, 0);
            info->veh = v;
            v->AddRef();
            info->b19 = 1;
            info->occ = occ;
            if (occ) occ->AddRef();
        }
    }
}
#pragma code_seg()





