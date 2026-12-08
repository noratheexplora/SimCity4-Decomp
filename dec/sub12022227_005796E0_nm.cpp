//@@block 005796E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3f { float x, y, z; V3f() {} V3f(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Mat3 { float m[3][3]; };
struct Scorch {
    bool a, b; char pad[2]; float m[9]; V3f pos; float s;
};
struct Occ { V4 V1 V1 virtual void* Props(); virtual unsigned Type(); virtual void GetPos(V3f*); };
struct Eff { V1 V1 virtual void Rel(); virtual void Start(int); V4 virtual void Apply(Scorch*); virtual bool Test(Occ*); };
struct EffMgr { V4 V1 V1 V1 virtual bool Create(const char*, Eff**); };
struct OccSink { V4 V4 V1 V1 V1 virtual void Add(Occ*); };
struct Rect4 { int l, t, r, b; };
struct Cell { V4 V4 V4 V1 V1 virtual void GetRect(Rect4*); };
struct CellMgr { V4 V4 V4 V1 V1 virtual Cell* Find(Occ*); };
extern "C" void* VT_00a86364[];
struct CellMapB { void* vt; int d[6]; void Destroy_00441a60(); ~CellMapB() { vt = VT_00a86364; Destroy_00441a60(); } };
struct Region { Rect4 rc; CellMapB cells; Region(const Rect4*, int); };
struct Dmg { V4 V1 V1 virtual void Do(int, Region*, int, unsigned, int, int, int*, int, int, int, int); };
struct Occ2 { V16 V4 V1 virtual void Burn(Occ*, int, int); };
struct Notify { V16 V4 V1 V1 V1 virtual void Go(Occ*); };
struct Sound { V64 V1 V1 virtual void Play(V3f*, float, float); };
extern "C" bool FUN_005fd390(void*, unsigned, bool*);
extern "C" bool FUN_005fd480(void*, unsigned, unsigned*);
extern "C" bool FUN_005fd4f0(void*, unsigned, float*);
extern "C" const char* DAT_00b0a1cc;
extern "C" const char* DAT_00b0a1c8;
extern "C" EffMgr* DAT_00b43d1c;
extern "C" float DAT_00b22b50;
extern "C" Notify* DAT_00b43d80;
extern "C" CellMgr* DAT_00b43d08;
extern "C" Dmg* DAT_00b43d00;
extern "C" Sound* DAT_00b43d9c;
extern "C" Occ2* DAT_00b43d0c;
struct FireInst {
    int vt, a4;
    OccSink sink;
    char pad[0xe4 - 0xc];
    long burned;
    void ToastOccupant(Occ* occ);
};
#pragma code_seg(".text$005796E0")
void FireInst::ToastOccupant(Occ* occ)
{
    bool ok;
    bool b;
    const char* name = 0;
    switch (occ->Type())
    {
    case 0x278128a0:
    case 0xa823821e:
        name = DAT_00b0a1cc;
        break;
    case 0x74758926:
        name = DAT_00b0a1c8;
        break;
    }
    if (name)
    {
        Eff* p = 0;
        DAT_00b43d1c->Create(name, &p);
        if (p)
        {
            if (p->Test(occ))
                p->Start(0);
            if (p)
                p->Rel();
        }
    }
    b = false;
    FUN_005fd390(occ->Props(), 0x69dbebe1, &b);
    if (b)
        sink.Add(occ);
    unsigned t = occ->Type();
    if (t == 0x74758926)
    {
        V3f pos(DAT_00b22b50, DAT_00b22b50, DAT_00b22b50);
        occ->GetPos(&pos);
        Eff* p = 0;
        if (DAT_00b43d1c->Create("fire_flora_scorch", &p))
        {
            Scorch s;
            s.m[0] = 1.0f; s.m[3] = 0.0f; s.m[6] = 0.0f;
            s.m[1] = 0.0f; s.m[4] = 1.0f; s.m[7] = 0.0f;
            s.m[2] = 0.0f; s.m[5] = 0.0f; s.m[8] = 1.0f;
            s.s = 1.0f;
            s.pos = pos;
            s.b = true;
            s.a = true;
            p->Apply(&s);
            p->Start(0);
        }
        DAT_00b43d80->Go(occ);
        if (p)
            p->Rel();
    }
    else if (t == 0x278128a0 || t == 0xa823821e)
    {
        void* props = occ->Props();
        unsigned flags = 0;
        FUN_005fd480(props, 0x6a43150f, &flags);
        ok = true;
        if (t == 0xa823821e)
            FUN_005fd390(props, 0x2a89b677, &ok);
        Cell* c;
        if (ok && (c = DAT_00b43d08->Find(occ)) != 0)
        {
            Rect4 rect;
            c->GetRect(&rect);
            Region region(&rect, 1);
            int outv;
            DAT_00b43d00->Do(1, &region, 0, flags ? flags | 0x300 : 0x300, 0, 0, &outv, 0, 0, 0, 0);
            float vol = 0.0f;
            float pitch = 0.0f;
            FUN_005fd4f0(props, 0xaa5c04c8, &pitch);
            FUN_005fd4f0(props, 0xaa5c04c5, &vol);
            V3f pos;
            occ->GetPos(&pos);
            if (pitch > 0.0f)
                DAT_00b43d9c->Play(&pos, vol, pitch);
        }
        else
            DAT_00b43d0c->Burn(occ, 1, 0);
    }
    ++burned;
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// fixes-bug: best draft passes uninitialised flags/pitch locals (orig zero-inits the ones it passes), calls GetPos before the two property reads (orig after), and stores the region vptr after the member cleanup call
// improves: 005796E0
