//@@block 0052FE50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G14b_Veh;
struct P3 { int x, y, z; };
struct G14b_A { int type; P3 p; int pad; };
struct G14b_A2 { int type; P3 p; int pad; G14b_A2(int t, const P3 &q) : type(t), p(q) {} };
struct G14b_B2 { int a, b; int pad[3]; G14b_B2() : a(0), b(0) {} };
struct G14b_B { int a, b; int pad[3]; };
struct G14b_PF { V16 V1 virtual int FindPath(G14b_Veh*, G14b_B*, G14b_A*, int, int); int FindPath(G14b_Veh*v, G14b_B2*b, G14b_A*a, int c, int d) { return FindPath(v, (G14b_B*)b, a, c, d); } };
struct G14b_Sim { V16 V16 V4 V4 V1 V1 V1 virtual G14b_PF* GetPathFinder(); };
extern G14b_Sim* g14b_sim;
extern float g14b_delay;
extern unsigned char g14b_maxTries;
struct G14b_Veh {
    V4 V4 V4 V1 virtual void Fail(int);
    V4 V4 V1 V1 V1 virtual void SetState(int);
    V16 V4  V1 V1 V4  virtual void Wait(int, int, float, int, int, int, int); virtual void StartPath();
    char p0[0x2b8 - 4]; P3 pos; int f2c4; unsigned char tries;
    char Validate(); void SendBlocked();
    bool DoRepathingTick(int);
};
#pragma code_seg(".text$0052FE50")
bool G14b_Veh::DoRepathingTick(int)
{
    G14b_PF* pf = g14b_sim->GetPathFinder();
    if (!Validate() && tries > 0)
        goto fail;
    if (pf)
    {
        G14b_A a;
        G14b_B b;
        a.p.y = pos.y; a.p.z = pos.z; a.p.x = pos.x;
        a.type = 1;
        b.a = 0;
        b.b = 0;
        if (pf->FindPath(this, &b, &a, 0, 3))
        {
            SetState(3);
            StartPath();
            tries = 0;
            return true;
        }
    }
    if (++tries <= g14b_maxTries)
    {
        SendBlocked();
        Wait(7, 0, g14b_delay * 1000.0f, 0, 0, 0, 0);
    }
    else
    {
fail:
        Fail(0);
    }
    return true;
}
// submitted: wave17-d; model claude-opus-5-5
// fixes-bug: best draft stores a.y after FindPath (the call reads an uninitialised y); original stores type/x/y/z before the call
// improves: 0052FE50
