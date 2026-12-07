#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002e_V3_005CE580 { float x, y, z; };
struct G1002e_V2_005CE580 { float x, z; G1002e_V2_005CE580() {} };
struct G1002e_Rng_005CE580 { double RandomDoubleRangeUniform(double, double); };
extern G1002e_Rng_005CE580 g1002_b22fb0_005CE580;
G1002e_V2_005CE580 __cdecl G1002e_RandDir2_005CE580(G1002e_Rng_005CE580*);
struct G1002e_Key_005CE580 { unsigned type, group, inst; };
struct G1002e_Auto_005CE580 { V1 virtual void AddRef(); V4 V4 V4 virtual void SetDir(G1002e_V3_005CE580*); V4 V4 V4 V1 V1 V1 virtual void SetFlags(int, int); };
struct G1002e_Mgr_005CE580 { V4 V4 V4 V1 V1 V1 virtual G1002e_Auto_005CE580* Create(int, G1002e_V3_005CE580*, int, G1002e_Key_005CE580*, int, int, int); };
struct G1002e_Svc_005CE580 { V16 V16 V4 V4 V4 virtual G1002e_Mgr_005CE580* GetMgr(); };
struct G1002e_Ter_005CE580 { V4 V4 V4 V1 virtual float GetH(float, float); };
extern G1002e_Svc_005CE580* g1002_b43cec_005CE580;
extern G1002e_Ter_005CE580* g1002_b43cf4_005CE580;
struct G1002e_Item_005CE580 { unsigned char a, b; short pad; };
struct G1002e_Pair_005CE580 { G1002e_Item_005CE580 k; G1002e_Auto_005CE580* p; };
struct G1002e_Node_005CE580 { G1002e_Node_005CE580* next; G1002e_Node_005CE580* prev; G1002e_Pair_005CE580 v; };
void* __cdecl G1002e_new_005CE580(unsigned);
struct G1002e_Occ_005CE580 {
    char p0[0x194]; G1002e_Node_005CE580* list;
    void RemoveRectangle_005CE580(float*, float*);
    void CreateAutomata(float* r, unsigned char kind, unsigned inst);
};
#pragma code_seg(".text$005CE580")
void G1002e_Occ_005CE580::CreateAutomata(float* r, unsigned char kind, unsigned inst)
{
    G1002e_Mgr_005CE580* mgr = g1002_b43cec_005CE580->GetMgr();
    G1002e_V3_005CE580 c;
    {
        float rc[6];
        rc[0] = (float)g1002_b22fb0_005CE580.RandomDoubleRangeUniform(r[0] + 0.5f, r[3] - 0.5f - 1.0f);
        rc[2] = (float)g1002_b22fb0_005CE580.RandomDoubleRangeUniform(r[2] + 0.5f, r[5] - 0.5f - 1.0f);
        rc[1] = 0.0f;
        rc[3] = rc[0] + 1.0f;
        rc[4] = 1.0f;
        rc[5] = rc[2] + 1.0f;
        RemoveRectangle_005CE580(r, rc);
        c.y = 0.5f;
        G1002e_V2_005CE580 s;
        s.x = rc[3] + rc[0];
        s.z = rc[5] + rc[2];
        c.x = s.x * 0.5f;
        c.z = s.z * 0.5f;
    }
    c.y = g1002_b43cf4_005CE580->GetH(c.x, c.z);
    G1002e_Key_005CE580 key;
    key.type = 0x29a5d1ec;
    key.group = 0x49a593e7;
    key.inst = inst;
    G1002e_Auto_005CE580* a = mgr->Create(0x4101, &c, 0x32000, &key, 0, 0x32, 0);
    if (a != 0)
    {
        a->SetFlags(2, 0);
        G1002e_V3_005CE580 dir;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
        G1002e_V2_005CE580 d = G1002e_RandDir2_005CE580(&g1002_b22fb0_005CE580);
        dir.x = d.x;
        dir.y = 0.0f;
        dir.z = d.z;
        a->SetDir(&dir);
        a->AddRef();
        G1002e_Node_005CE580* head = list;
        G1002e_Pair_005CE580 pr;
        pr.k.a = 0;
        pr.k.b = kind;
        pr.p = a;
        {
            G1002e_Node_005CE580* n = (G1002e_Node_005CE580*)G1002e_new_005CE580(0x10);
            G1002e_Pair_005CE580* pv = &n->v;
            if (pv)
            {
                *pv = pr;
            }
            G1002e_Node_005CE580 *c_75 = head->prev;
            n->next = head;
            n->prev = c_75;
            c_75->next = n;
            head->prev = n;
        }
    }
}
#pragma code_seg()




// submitted: draft1-a; model claude-opus-5-5
