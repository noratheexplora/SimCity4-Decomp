//@@block 00605940
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G994_V3_00605940 { float x, y, z; };
struct G994_Xf_00605940 { bool a, b; float m[9]; G994_V3_00605940 t; float s; };
struct G994_Eff_00605940 { V1 V1 V1 virtual void Start(int); V4 virtual void SetXf(G994_Xf_00605940*); };
struct G994_EffMgr_00605940 { V4 V1 V1 V1 virtual void Create(const char*, G994_Eff_00605940**); };
struct G994_Occ2_00605940 { V4 V4 virtual void GetPos(G994_V3_00605940*); V1 virtual void GetBounds(G994_V3_00605940*, G994_V3_00605940*); };
struct G994_Obj_00605940 { V16 V16 V16 virtual G994_Occ2_00605940* Occ(); };
extern G994_EffMgr_00605940* g994_b43d1c_00605940;
struct G994_NCC_00605940 { G994_Eff_00605940* CreateParticles(G994_Obj_00605940* o); };
#pragma code_seg(".text$00605940")
G994_Eff_00605940* G994_NCC_00605940::CreateParticles(G994_Obj_00605940* o)
{
    G994_Eff_00605940* e = 0;
    g994_b43d1c_00605940->Create("road_construction_dust", &e);
    if (!e)
    {
        return 0;
    }
    G994_V3_00605940 pos;
    o->Occ()->GetPos(&pos);
    G994_V3_00605940 mn, mx;
    G994_V3_00605940* a_620 = &mx;
    o->Occ()->GetBounds(&mn, a_620);
    G994_Xf_00605940 x;
    pos.y = mx.y;
    x.t = pos;
    x.m[0] = 1.0f;
    x.m[3] = 0;
    x.m[6] = 0;
    x.m[1] = 0;
    x.m[4] = 1.0f;
    x.m[7] = 0;
    x.m[2] = 0;
    x.m[5] = 0;
    x.m[8] = 1.0f;
    x.s = 1.0f;
    x.b = true;
    x.a = true;
    e->SetXf(&x);
    e->Start(0);
    return e;
}
#pragma code_seg()




