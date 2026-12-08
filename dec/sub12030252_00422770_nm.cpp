//@@block 00422770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Unk7a { V1 V1 virtual void Release(); V4 virtual void Set(int); };
struct Ref7a {
    Unk7a* p;
    Ref7a() : p(0) {}
    ~Ref7a() { if (p) p->Release(); }
    Unk7a** AsPP() { if (p) { Unk7a* t = p; p = 0; t->Release(); } return &p; }
    Unk7a* operator->() const { return p; }
    operator Unk7a*() const { return p; }
};
struct Fact7a { V1 V1 V1 virtual void Get(unsigned, unsigned, Unk7a**); };
struct Occ7a { V4 V1 V1 V1 virtual unsigned GetType(); };
struct Msg7a { V4 virtual unsigned GetId(); V4 virtual int GetKind(); virtual Occ7a* GetOcc(); V16 V4 V1 virtual int GetVal(); };
struct Vars7a { V4 V4 V4 V1 virtual void SetNum(const char*, double); V1 virtual void Fire(unsigned, int); };
struct View7a { V16 V1 V1 virtual void Send(unsigned, Unk7a*); };
struct Outer7a { short PostSelfUpdate(int, int); void UpdateOccupant(); void UpdateNeighbor(); };
extern Vars7a* gVars7a;
extern "C" Fact7a* GZCOM7a();
struct Adv7a {
    char pad[0xac];
    unsigned flags;
    char BaseDo(Msg7a*);
    char DoMsg(Msg7a*);
};
#pragma code_seg(".text$00422770")
char Adv7a::DoMsg(Msg7a* msg)
{
    Vars7a* v = gVars7a;
    switch (msg->GetId())
    {
    case 0xca358f85:
        v->SetNum("g_power_strike", 1.0);
        gVars7a->Fire(0xea31a30a, 0);
        return 1;
    case 0x99ef1142:
    case 0x99ef1143:
    {
        Occ7a* o = msg->GetOcc();
        if (o->GetType() == 0x278128a0 || o->GetType() == 0xc772bf98)
        {
            if (flags == 0)
                ((Outer7a*)((char*)this - 0x10))->PostSelfUpdate(0, 0);
            flags |= 3;
            BaseDo(msg);
            return 1;
        }
        break;
    }
    case 0xca358f9c:
        v->SetNum("g_power_strike", 0.0);
        gVars7a->Fire(0x2a31a30f, 0);
        return 1;
    case 0xea418d8f:
    {
        if (flags == 0)
            ((Outer7a*)((char*)this - 0x10))->PostSelfUpdate(0, 0);
        flags |= 4;
        unsigned id;
        switch (msg->GetKind())
        {
        case 3: id = 0x3a383059; break;
        case 4: id = 0x0a383053; break;
        case 5: id = 0xaa383052; break;
        case 6: id = 0x4a383049; break;
        default: return 1;
        }
        Ref7a p;
        GZCOM7a()->Get(0x6a26d049, 0x6a26d050, p.AsPP());
        p->Set(msg->GetVal());
        ((View7a*)((char*)this - 8))->Send(id, p);
        return 1;
    }
    case 0xca8f3db6:
        if (flags & 3)
            ((Outer7a*)((char*)this - 0x10))->UpdateOccupant();
        if (flags & 4)
            ((Outer7a*)((char*)this - 0x10))->UpdateNeighbor();
        break;
    default:
        return BaseDo(msg);
    }
    BaseDo(msg);
    return 1;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile, has unreachable flags store after return (flags|=3 never stored), dead id assignments and a release-before-get on an uninitialised smart pointer
// improves: 00422770
