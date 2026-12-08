//@@block 006B2F70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cRZString {
    void* vt; char* b; char* e; char* c; int x;
    cRZString(const cRZString&, unsigned, unsigned);
    ~cRZString();
    long MakeLower();
    const char* const& Data() const { return b; }
};
struct CmdLine {
    V16 virtual const cRZString& Get(int);
    char pad[0x30];
    CmdLine(const char*);
    ~CmdLine();
    int argc();
};
char __cdecl StrEq(const cRZString&, const char*);
unsigned __cdecl ToU32(const char*);
struct Rand { double Uniform(); double Gauss(); };
struct Vt { float x, y, z; };
struct Main {
    V4 V1 V1 V1 virtual int Check(int);
    V4 V4 virtual int Seed(float, float, int*);
    virtual void Plant(int, Vt*, int);
    void EnableFlora(int);
    unsigned DropSeed(int, float, float);
    void Daily();
    void Alt(int*);
    void Monthly();
    void Removed(void*, int);
    void Inserted(void*, int);
    void Load();
    void Tunables();
};
struct IArg { V16 V4 V4 virtual int AsInt(); V4 V4 V1 V1 V1 virtual float AsFloat(); };
struct IType { V1 V1 V1 virtual char Is(unsigned); };
struct IOcc { V4 V1 V1 virtual IType* Type(); };
struct IList { V4 V1 virtual IArg* At(int); };
struct IName { V4 V1 virtual const char* Text(); };
struct IMsg {
    V4 virtual unsigned Id();
    V4 virtual int D1();
    virtual void* D2();
    V1 V1 V1 virtual int D3();
    virtual IName* D4();
    V1 V1 V1 virtual int D5();
};
struct G1 { char Clear(); };
struct G2 { char Clear(); };
struct G3 { char Clear(); };
extern G1 g1; extern G2 g2; extern G3 g3;
struct IS { V4 V1 virtual char On(); };
struct Flora {
    char pad0[0x1c]; IS* simA;
    char pad1[8]; char f28, f29, f2a, f2b; float f2c; float f30; long f34; int f38; unsigned f3c;
    char pad2[0x44]; Rand rng;
    char DoMessage(IMsg* msg);
};
#define M ((Main*)((char*)this - 4))
#pragma code_seg(".text$006B2F70")
char Flora::DoMessage(IMsg* msg)
{
    Vt pt;
    switch (msg->Id())
    {
        case 0x26d31ec4:
            f29 = 0;
            if (!f2a)
                break;
        case 0x26d31ec5:
            f29 = 1;
            break;
        case 0x230e27ac:
            if (msg->D1() == 0x95bdc9c)
            {
                CmdLine cmd(msg->D4()->Text());
                CmdLine* pc = &cmd;
                if (cmd.argc() >= 2)
                {
                    cRZString a(pc->Get(1), 0, (unsigned)-1);
                    a.MakeLower();
                    if (StrEq(a, "on"))
                    {
                        if (f28 != 1)
                            f28 = 1;
                    }
                    else if (StrEq(a, "off"))
                    {
                        M->EnableFlora(0);
                    }
                    else if (StrEq(a, "preserve"))
                    {
                        f2b = 1;
                        if (cmd.argc() >= 3)
                        {
                            cRZString b(pc->Get(2), 0, (unsigned)-1);
                            b.MakeLower();
                            if (StrEq(b, "off"))
                                f2b = 0;
                        }
                    }
                    else if (StrEq(a, "propogation"))
                    {
                        f2a = 1;
                        f29 = 1;
                        if (cmd.argc() >= 3)
                        {
                            cRZString b(pc->Get(2), 0, (unsigned)-1);
                            b.MakeLower();
                            if (StrEq(b, "off"))
                            {
                                f2a = 0;
                                f29 = 0;
                            }
                        }
                    }
                    else if (StrEq(a, "blast"))
                    {
                        unsigned n = ToU32(pc->Get(2).Data());
                        unsigned m = ToU32(pc->Get(3).Data());
                        unsigned r = ToU32(pc->Get(4).Data());
                        for (unsigned i = 0; i < n; i++)
                        {
                            float cx = (float)(rng.Uniform() * f2c);
                            float cy = (float)(rng.Uniform() * f30);
                            for (unsigned j = 0; j < m; ++j)
                            {
                                float x = (float)(rng.Gauss() * (double)r + cx);
                                float y = (float)(rng.Gauss() * (double)r + cy);
                                if (x >= 0.0 && y >= 0.0 && x < f2c && y <= f30)
                                {
                                    int out;
                                    M->DropSeed(M->Seed(x, y, &out), x, y);
                                }
                            }
                        }
                    }
                    return 1;
                }
            }
        case 0xc53d10aa:
        {
            msg->D1();
            int id = msg->D3();
            Main* mn = M;
            if (mn->Check(id))
            {
                g1.Clear();
                g2.Clear();
                g3.Clear();
                mn->Load();
            }
            if (id == 0x1a2fdb6a)
                mn->Tunables();
            break;
        }
        case 0x66956814:
            M->Daily();
            return 1;
        case 0x278e6003:
            if (simA && simA->On())
            {
                unsigned a = msg->D1();
                unsigned b = msg->D3();
                int rc[4];
                rc[0] = (int)(a >> 16) - 1;
                rc[1] = (int)(b >> 16) - 1;
                rc[2] = (unsigned short)a;
                rc[3] = (unsigned short)b;
                if (rc[0] < 0)
                    rc[0] = 0;
                if (rc[2] >= f34)
                    rc[2] = f34 - 1;
                if (rc[1] < 0)
                    rc[1] = 0;
                if (rc[3] >= f38)
                    rc[3] = f38 - 1;
                M->Alt(rc);
                return 1;
            }
            break;
        case 0x66956816:
            f3c = msg->D1();
            M->Monthly();
            return 1;
        case 0x99ef1143:
        {
            IOcc* o = (IOcc*)msg->D2();
            if (o->Type()->Is(0x29244db))
                break;
            M->Removed(o, msg->D5());
            return 1;
        }
        case 0x99ef1142:
        {
            IOcc* o = (IOcc*)msg->D2();
            if (o->Type()->Is(0x29244db))
                break;
            M->Inserted(o, msg->D5());
            return 1;
        }
        case 0xab99a64b:
        {
            IList* o = (IList*)msg->D2();
            int t = o->At(0)->AsInt();
            pt.x = o->At(1)->AsFloat();
            pt.y = o->At(2)->AsFloat();
            pt.z = -1.0f;
            M->Plant(t, &pt, 0);
            return 1;
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
// fixes-bug: best draft uses volatile; case 0x26d31ec5 was routed to the cheat-command body, 'f29 = 0' placed before the first case label, plant case had Plant()/pt.z after return
// improves: 006B2F70
