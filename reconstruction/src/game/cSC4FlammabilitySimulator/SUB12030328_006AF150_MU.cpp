//@@block 006AF150
#include <vector>
#define V1_006AF150(n) virtual void v##n();
struct ISim_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) V1_006AF150(1c) virtual bool IsPaused(); };
struct IMsg_006AF150
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    V1_006AF150(0c) V1_006AF150(10)
    virtual void Set(int x, int z, bool flag, int a, int b);
    V1_006AF150(18) V1_006AF150(1c) V1_006AF150(20)
    virtual void SetKind(int k);
};
struct IObj_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) virtual unsigned long GetID(unsigned long id); };
struct ICity_006AF150
{
    V1_006AF150(000) V1_006AF150(004) V1_006AF150(008) V1_006AF150(00c) V1_006AF150(010) V1_006AF150(014) V1_006AF150(018) V1_006AF150(01c) V1_006AF150(020) V1_006AF150(024) V1_006AF150(028) V1_006AF150(02c) V1_006AF150(030) V1_006AF150(034) V1_006AF150(038) V1_006AF150(03c)
    V1_006AF150(040) V1_006AF150(044) V1_006AF150(048) V1_006AF150(04c) V1_006AF150(050) V1_006AF150(054) V1_006AF150(058) V1_006AF150(05c) V1_006AF150(060) V1_006AF150(064) V1_006AF150(068) V1_006AF150(06c) V1_006AF150(070) V1_006AF150(074) V1_006AF150(078) V1_006AF150(07c)
    V1_006AF150(080) V1_006AF150(084) V1_006AF150(088) V1_006AF150(08c) V1_006AF150(090) V1_006AF150(094) V1_006AF150(098) V1_006AF150(09c) V1_006AF150(0a0) V1_006AF150(0a4) V1_006AF150(0a8) V1_006AF150(0ac) V1_006AF150(0b0) V1_006AF150(0b4) V1_006AF150(0b8) V1_006AF150(0bc)
    V1_006AF150(0c0) V1_006AF150(0c4) V1_006AF150(0c8) V1_006AF150(0cc) V1_006AF150(0d0) V1_006AF150(0d4) V1_006AF150(0d8) V1_006AF150(0dc) V1_006AF150(0e0) V1_006AF150(0e4) V1_006AF150(0e8) V1_006AF150(0ec) V1_006AF150(0f0) V1_006AF150(0f4) V1_006AF150(0f8) V1_006AF150(0fc)
    V1_006AF150(100) V1_006AF150(104) V1_006AF150(108) V1_006AF150(10c) V1_006AF150(110) V1_006AF150(114) V1_006AF150(118) V1_006AF150(11c)
    virtual IObj_006AF150 *GetA();
    V1_006AF150(124) V1_006AF150(128) V1_006AF150(12c) V1_006AF150(130) V1_006AF150(134) V1_006AF150(138) V1_006AF150(13c) V1_006AF150(140) V1_006AF150(144)
    virtual ISim_006AF150 *GetSim();
};
struct IVec_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) V1_006AF150(1c) virtual void GetPosition(float *v); };
struct IB_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) virtual IVec_006AF150 *Get(); };
struct IC_006AF150
{
    V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) V1_006AF150(1c) V1_006AF150(20) V1_006AF150(24) V1_006AF150(28) V1_006AF150(2c) V1_006AF150(30) V1_006AF150(34) V1_006AF150(38) V1_006AF150(3c)
    V1_006AF150(40) V1_006AF150(44) V1_006AF150(48) V1_006AF150(4c) V1_006AF150(50) V1_006AF150(54) V1_006AF150(58) V1_006AF150(5c) V1_006AF150(60) V1_006AF150(64) V1_006AF150(68) V1_006AF150(6c) V1_006AF150(70) V1_006AF150(74) V1_006AF150(78) V1_006AF150(7c)
    V1_006AF150(80) V1_006AF150(84) V1_006AF150(88) V1_006AF150(8c) V1_006AF150(90) V1_006AF150(94) V1_006AF150(98) V1_006AF150(9c) V1_006AF150(a0) V1_006AF150(a4) V1_006AF150(a8) V1_006AF150(ac) V1_006AF150(b0) V1_006AF150(b4) V1_006AF150(b8) V1_006AF150(bc)
    virtual IB_006AF150 *Get();
};
struct IApp_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) V1_006AF150(1c) V1_006AF150(20) V1_006AF150(24) V1_006AF150(28) V1_006AF150(2c) V1_006AF150(30) virtual IC_006AF150 *Get(); };
struct ITerr_006AF150
{
    V1_006AF150(000) V1_006AF150(004) V1_006AF150(008) V1_006AF150(00c) V1_006AF150(010) V1_006AF150(014) V1_006AF150(018) V1_006AF150(01c) V1_006AF150(020) V1_006AF150(024) V1_006AF150(028) V1_006AF150(02c) V1_006AF150(030) V1_006AF150(034) V1_006AF150(038) V1_006AF150(03c)
    V1_006AF150(040) V1_006AF150(044) V1_006AF150(048) V1_006AF150(04c) V1_006AF150(050) V1_006AF150(054) V1_006AF150(058) V1_006AF150(05c) V1_006AF150(060) V1_006AF150(064) V1_006AF150(068) V1_006AF150(06c) V1_006AF150(070) V1_006AF150(074) V1_006AF150(078) V1_006AF150(07c)
    V1_006AF150(080) V1_006AF150(084) V1_006AF150(088) V1_006AF150(08c) V1_006AF150(090) V1_006AF150(094) V1_006AF150(098) V1_006AF150(09c) V1_006AF150(0a0) V1_006AF150(0a4) V1_006AF150(0a8) V1_006AF150(0ac) V1_006AF150(0b0) V1_006AF150(0b4) V1_006AF150(0b8) V1_006AF150(0bc)
    V1_006AF150(0c0) V1_006AF150(0c4) V1_006AF150(0c8) V1_006AF150(0cc) V1_006AF150(0d0) V1_006AF150(0d4) V1_006AF150(0d8) V1_006AF150(0dc) V1_006AF150(0e0) V1_006AF150(0e4) V1_006AF150(0e8) V1_006AF150(0ec) V1_006AF150(0f0) V1_006AF150(0f4) V1_006AF150(0f8) V1_006AF150(0fc)
    V1_006AF150(100) V1_006AF150(104) V1_006AF150(108) V1_006AF150(10c) V1_006AF150(110) V1_006AF150(114) V1_006AF150(118) V1_006AF150(11c) V1_006AF150(120) V1_006AF150(124) V1_006AF150(128) V1_006AF150(12c) V1_006AF150(130) V1_006AF150(134) V1_006AF150(138) V1_006AF150(13c)
    V1_006AF150(140) V1_006AF150(144) V1_006AF150(148) V1_006AF150(14c) V1_006AF150(150) V1_006AF150(154) V1_006AF150(158) V1_006AF150(15c) V1_006AF150(160) V1_006AF150(164) V1_006AF150(168) V1_006AF150(16c) V1_006AF150(170) V1_006AF150(174) V1_006AF150(178)
    virtual void PositionToCell(float x, float z, int *cx, int *cz);
};
struct IGrid_006AF150 { V1_006AF150(00) V1_006AF150(04) V1_006AF150(08) V1_006AF150(0c) V1_006AF150(10) V1_006AF150(14) V1_006AF150(18) V1_006AF150(1c) V1_006AF150(20) V1_006AF150(24) virtual int CellSize(); };
class cRZRandom_006AF150 { public: double RandomDoubleRangeUniform(double lo, double hi); char pad; };
struct Curve_006AF150 { float Eval(float x); };
struct Node_006AF150 { Node_006AF150 *next; Node_006AF150 *prev; int x; int z; int val; };
struct NodeList_006AF150 { Node_006AF150 *head; unsigned size(); };
struct RandIter_006AF150
{
    char state;
    bool mode;
    bool shuffle;
    std::vector<int> order;
    unsigned count;
    int cur;
    long r;
    int step;
    RandIter_006AF150() : state(1), cur(0), r(0), step(1) {}
    void Start(unsigned n) { count = n; mode = false; shuffle = true; Init(1); }
    void Init(int seed);
    bool Next(unsigned *out);
};
int __cdecl MakeMessage_006AF150(IMsg_006AF150 **o, unsigned long src, unsigned long iid, int z);
extern ICity_006AF150 *gCity_006AF150;
extern IApp_006AF150 *gApp_006AF150;
struct Acc_006AF150
{
    char _0[0x18];
    cRZRandom_006AF150 rnd;
    char _19[0x34 - 0x19];
    ITerr_006AF150 *terr;
    char _38[0x58 - 0x38];
    IGrid_006AF150 *grid;
    char _5c[0x7c - 0x5c];
    NodeList_006AF150 list;
    char _80[0xa4 - 0x80];
    float thresh;
    Curve_006AF150 *curve;
    void Update();
};
#pragma code_seg(".text$006AF150")
void Acc_006AF150::Update()
{
    ISim_006AF150 *sim = gCity_006AF150->GetSim();
    if (sim && sim->IsPaused())
        return;
    float v = (float)rnd.RandomDoubleRangeUniform(0.0, 100.0);
    bool found = false;
    bool flag = true;
    int x = 0;
    int z = 0;
    if (v < thresh)
    {
        IC_006AF150 *c = gApp_006AF150->Get();
        if (c)
        {
            IB_006AF150 *b = c->Get();
            if (b)
            {
                float pos[3];
                b->Get()->GetPosition(pos);
                terr->PositionToCell(pos[0], pos[2], &x, &z);
                flag = true;
                goto send;
            }
        }
    }
    if (list.head->next == list.head)
        return;
    if (!curve)
        return;
    {
        RandIter_006AF150 it;
        it.Start(list.size());
        unsigned idx;
        while (it.Next(&idx) && !found)
        {
            Node_006AF150 *n = list.head->next;
            if (idx > 0)
            {
                unsigned k = idx;
                for (unsigned j = k; j; j--)
                {
                    n = n->next;
                    k--;
                }
                idx = k;
            }
            if (curve->Eval((float)n->val) > v)
            {
                int sz = grid->CellSize();
                int half = sz / 2;
                x = n->x * sz + half;
                z = n->z * sz + half;
                found = true;
                flag = false;
            }
        }
    }
    if (!found)
        return;
send:
    IObj_006AF150 *obj = gCity_006AF150->GetA();
    if (obj)
    {
        unsigned long id = obj->GetID(0x621cda33);
        IMsg_006AF150 *m;
        {
            IMsg_006AF150 *tmp;
            MakeMessage_006AF150(&tmp, id, 0x49b43f57, 0);
            m = tmp;
        }
        m->Set(x, z, flag, 0, 0);
        m->SetKind(5);
        m->Release();
    }
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
