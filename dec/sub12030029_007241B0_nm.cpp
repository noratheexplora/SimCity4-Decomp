//@@block 007241B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Occ : IUnk { V4 V1 virtual void GetPos(float* p); };
struct INet : IUnk { V4 V1 virtual bool Slot8(unsigned v); V4 V4 V4 V1 virtual bool Has(int t); };
struct Msg {
    V4
    virtual unsigned Type();
    V4
    virtual unsigned s9();
    virtual Occ* s10();
    V1 V1 V1
    virtual unsigned s14();
    V4
    virtual unsigned s19();
    V4 V4 V4
    virtual IUnk* s32();
};
struct M10 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); };
struct M724 { V4 V4 V1 V1 virtual float* s10(); };
struct Hash { int insert(const unsigned& k); int x; };
struct Curve { float Get(float v); int x; };
struct Sim {
    void DoPostCityInit();
    void DoMonthly();
    bool DoDaily();
    void AddNeighbor(unsigned a, unsigned b, unsigned c);
    void UpdateStrategies();
    void Road(Occ* o, bool added, int t);
    void Rail(INet* n, bool added);
    void Subway(Occ* o, bool added);
    void Tunnel(IUnk* t, bool added);
    void Connections(int a, int b, int c, int d);
    void ReadTunables();
    void RemoveNeighbor(unsigned a, unsigned b, unsigned c);
    void Deact(IUnk* p);
    unsigned char Act(IUnk* p);
};
extern unsigned char gNetTable[13];
struct MT {
    char p0[0x10];
    M10* m10;
    char p1[0x174 - 0x14];
    Hash hash;
    char p2[0x71c - 0x178];
    float m71c;
    char p3[0x724 - 0x720];
    M724* m724;
    char p4[0x91c - 0x728];
    char m91c;
    char p5[0xd0c - 0x91d];
    Curve curve;
    bool DoMessage(Msg* msg);
};
#define S ((Sim*)((char*)this - 4))
#pragma code_seg(".text$007241B0")
bool MT::DoMessage(Msg* msg)
{
    unsigned type = msg->Type();
    switch (type)
    {
        case 0x26d31ec1:
        S->DoPostCityInit();
        return true;
        case 0x08dac3e7:
        {
            if (msg->s14() != 0xc921ceeb)
            {
                break;
            }
            float* p = m724->s10();
            m71c = curve.Get(*p * 100.0f);
        }
        return true;
        case 0x66956816:
        S->DoMonthly();
        return true;
        case 0x66956814:
        return S->DoDaily();
        case 0x8a0d15da:
        {
            unsigned a = msg->s9();
            unsigned b = msg->s14();
            S->AddNeighbor(a, b, msg->s19());
        }
        return true;
        case 0xc2c09554:
        S->UpdateStrategies();
        return true;
        case 0x99ef1142:
        case 0x99ef1143:
        {
            if (msg->s19() != 0xc772bf98)
            {
                break;
            }
            Occ* o = msg->s10();
            INet* n;
            if (o->QI(0xa821ef94, &n))
            {
                if (n->Has(6))
                {
                    S->Road(o, type == 0x99ef1142, 6);
                }
                if (n->Has(0))
                {
                    S->Road(o, type == 0x99ef1142, 0);
                }
                if (n->Has(10))
                {
                    S->Road(o, type == 0x99ef1142, 10);
                }
                else
                {
                    if (n->Has(3))
                    {
                        S->Road(o, type == 0x99ef1142, 3);
                    }
                    else
                    {
                        if (n->Has(2))
                        {
                            S->Road(o, type == 0x99ef1142, 2);
                        }
                        else
                        {
                            if (n->Has(12))
                            {
                                S->Road(o, type == 0x99ef1142, 12);
                            }
                        }
                    }
                }
                if (n->Has(1))
                {
                    S->Rail(n, type == 0x99ef1142);
                }
                if (n->Has(7) && n->Slot8(0x80000000) == 0)
                {
                    S->Subway(o, type == 0x99ef1142);
                }
                bool any = false;
                for (int i = 0; i < 13; i++)
                {
                    if (gNetTable[i] && n->Has(i))
                    {
                        any = true;
                    }
                }
                if (any)
                {
                    {
                        IUnk* t;
                        if (n->QI(0x8a4bd52b, &t))
                        {
                            S->Tunnel(t, type == 0x99ef1142);
                            t->Release();
                        }
                    }
                    float pos[3];
                    o->GetPos(pos);
                    int cx, cz;
                    float a_2 = pos[0];
                    m10->ToCell(a_2, pos[2], &cx, &cz);
                    if (type == 0x99ef1143)
                    {
                        for (int j = 0; j < 9; j++)
                        {
                            unsigned b = (unsigned char)j;
                            unsigned k1 = (((b << 8) | (unsigned char)cx) << 8) | (unsigned char)cz;
                            hash.insert(k1);
                            unsigned k2 = (((b | 0x100) << 8 | (unsigned char)cx) << 8) | (unsigned char)cz;
                            hash.insert(k2);
                        }
                    }
                    S->Connections(cx, cz, cx, cz);
                }
                n->Release();
            }
        }
        case 0x66956810:
        m91c = 1;
        return true;
        case 0xc53d10aa:
        if (msg->s9() != 0xe7e2c2db)
        {
            break;
        }
        if (msg->s14() != 0xc9133286)
        {
            break;
        }
        S->ReadTunables();
        return true;
        case 0xea0d163e:
        {
            Msg* c_13 = msg;
            unsigned a = c_13->s9();
            unsigned b = c_13->s14();
            unsigned a_57 = c_13->s19();
            S->RemoveNeighbor(a, b, a_57);
        }
        return true;
        case 0xe8bda2e7:
        {
            IUnk* p;
            if (!msg->s32()->QI(0xe818fced, &p))
            {
                break;
            }
            unsigned a = msg->s14();
            if (msg->s9() == 3)
            {
                S->Deact(p);
            }
            else if (a == 3)
            {
                S->Act(p);
            }
            p->Release();
        }
        break;
    }
    return true;
}
#pragma code_seg()



// submitted: wave10-a; model claude-opus-5-5
// fixes-bug: prmb best drops the p->Release() after Act/Deact; gm1572 inserted an uninitialised key
// improves: 007241B0
