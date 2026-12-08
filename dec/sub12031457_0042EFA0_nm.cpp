//@@block 0042EFA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct IS { V4 V1 virtual const char* s5(); };
struct Target : IUnk { V16 V16 V4 V1 V1 virtual void s41(unsigned v); };
struct Msg {
    V4
    virtual unsigned Type();
    V4
    virtual unsigned s9();
    virtual unsigned s10();
    V1 V1 V1
    virtual unsigned s14();
    virtual IS* s15();
    V1 V1 V1
    virtual unsigned s19();
    V4
    virtual unsigned s24();
    V4 V1 V1 V1
    virtual IUnk* s32();
};
struct StdMsg {
    V1 V1
    virtual unsigned long Release();
    V1 V1
    virtual void SetType(unsigned t);
    V4 V1
    virtual void SetData(unsigned d);
    StdMsg();
    char pad[0x28];
    static void* operator new(unsigned n);
};
struct SP { StdMsg* p; void Set(StdMsg* m); };
struct MS { V4 virtual void Send(StdMsg* m, int z); };
extern MS* gMS;
extern "C" int HexAtoi(const char* s);
struct RZS {
    RZS();
    RZS(const char* s);
    ~RZS();
    const char* c_str();
    char pad[0x14];
};
struct CmdLine {
    CmdLine(const char* s);
    ~CmdLine();
    bool IsSwitchPresent(const RZS& name, RZS& out, int z);
    bool IndexOfSwitch(const RZS& name);
    char pad[0x3c];
};
struct Sim {
    void Feae0(unsigned a);
    void F7f0(unsigned a, unsigned b);
    void F880(unsigned a, unsigned b);
    void F690(unsigned a);
    void F750(unsigned a);
    void F6f0(unsigned a);
    void Feab0();
    void F640(Msg* m);
    void F7a0(unsigned a, unsigned b);
    void F840(unsigned a, unsigned b);
};
struct MT { bool DoMessage(Msg* msg); };
#define S ((Sim*)((char*)this - 4))
template <class R, class T> inline void RelC_prm(T *&p) { if (p) { T *t = p; p = 0; ((R *)t)->Release(); } }
#pragma code_seg(".text$0042EFA0")
bool MT::DoMessage(Msg* msg)
{
    switch (msg->Type())
    {
        case 0x44778230:
        S->Feae0(msg->s14());
        return true;
        case 0x230e27ac:
        {
            if (msg->s9() != 0xeb6f3c97)
            {
                break;
            }
            CmdLine cmd(msg->s15()->s5());
            RZS out;
            SP sp;
            if (cmd.IsSwitchPresent(RZS("print"), out, 1))
            {
                sp.Set(new StdMsg);
                StdMsg* m = sp.p;
                m->SetType(0xb6f3e27);
                gMS->Send(m, 0);
                m->Release();
            }
            else
            {
                if (cmd.IsSwitchPresent(RZS("newjob"), out, 1))
                {
                    sp.Set(new StdMsg);
                    StdMsg* m = sp.p;
                    m->SetType(0xab6f3e2d);
                    m->SetData(HexAtoi(out.c_str()));
                    gMS->Send(m, 0);
                    m->Release();
                }
                else
                {
                    if (cmd.IsSwitchPresent(RZS("newhouse"), out, 1))
                    {
                        sp.Set(new StdMsg);
                        StdMsg* m = sp.p;
                        m->SetType(0x4b6f3ebf);
                        m->SetData(HexAtoi(out.c_str()));
                        gMS->Send(m, 0);
                        m->Release();
                    }
                    else
                    {
                        if (cmd.IndexOfSwitch(RZS("dispatch")))
                        {
                            sp.Set(new StdMsg);
                            StdMsg* m = sp.p;
                            m->SetType(0xbb04126);
                            m->SetData(HexAtoi(out.c_str()));
                            gMS->Send(m, 0);
                            m->Release();
                        }
                    }
                }
            }
        }
        return true;
        case 0x0a36f1e9:
        S->F7f0(msg->s14(), msg->s19());
        return true;
        case 0x8a09fa6c:
        {
            Target* p = 0;
            IUnk* x = msg->s32();
            RelC_prm<Target>(p);
            if (x->QI(0xa1da42f, &p))
            {
                Target* t = p;
                t->s41(msg->s9());
            }
            if (!p)
            {
                break;
            }
            p->Release();
        }
        return true;
        case 0x99ef1143:
        {
            if (0x278128a0 != msg->s19())
            {
                break;
            }
            unsigned a = msg->s10();
            S->F880(a, msg->s24());
        }
        return true;
        case 0x99ef1142:
        {
            unsigned k = msg->s19();
            if (k == 0x278128a0)
            {
                S->F690(msg->s10());
            }
            else
            {
                if (k == 0x69d25c5f)
                {
                    S->F750(msg->s10());
                }
            }
        }
        case 0x99ef1145:
        {
            if (msg->s19() != 0x278128a0)
            {
                break;
            }
            unsigned a = msg->s10();
            msg->s24();
            S->F6f0(a);
        }
        return true;
        case 0xa6b79602:
        case 0xa6b79612:
        S->Feab0();
        return true;
        case 0xca1b1e64:
        S->F640(msg);
        return true;
        case 0xea1f0dcd:
        S->F7a0(msg->s9(), msg->s14());
        return true;
        case 0xea0d163e:
        S->F840(msg->s14(), msg->s19());
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: wave18-c; model claude-opus-5-5
// improves: 0042EFA0
