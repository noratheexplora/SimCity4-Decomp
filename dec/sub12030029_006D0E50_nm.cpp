// 006CF9C0 UpdateCost calls the file-static custom-convention helper 006CF5C0
// (ecx = target, stack args, caller cleans), so both live in this file.
// This file supersedes dec/gm1232_006CF5C0_m.cpp (same 006CF5C0 body).
typedef unsigned int uint32_t;
struct G1232U_006CF5C0 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct G1232Ref_006CF5C0 { G1232U_006CF5C0 *p; G1232Ref_006CF5C0() : p(0) {} ~G1232Ref_006CF5C0() { if (p) p->Release(); } void **PP() { return (void **)&p; } };
struct G1232Msg_006CF5C0 {
    virtual void m0_006CF5C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void m3_006CF5C0(); virtual void m4_006CF5C0();
    virtual void SetType(uint32_t); virtual void m6_006CF5C0(); virtual void m7_006CF5C0(); virtual void m8_006CF5C0(); virtual void m9_006CF5C0(); virtual void m10_006CF5C0();
    virtual void SetData1(uint32_t);
    virtual void n12_006CF5C0(); virtual void n13_006CF5C0(); virtual void n14_006CF5C0(); virtual void n15_006CF5C0(); virtual void n16_006CF5C0(); virtual void n17_006CF5C0(); virtual void n18_006CF5C0(); virtual void n19_006CF5C0();
    virtual void n20_006CF5C0(); virtual void n21_006CF5C0(); virtual void n22_006CF5C0(); virtual void n23_006CF5C0(); virtual void n24_006CF5C0(); virtual void n25_006CF5C0(); virtual void n26_006CF5C0(); virtual void n27_006CF5C0();
    virtual void n28_006CF5C0(); virtual void n29_006CF5C0(); virtual void n30_006CF5C0(); virtual void n31_006CF5C0(); virtual void n32_006CF5C0();
    virtual void SetIGZUnknown(G1232U_006CF5C0 *);
    char pad[0x28];
    G1232Msg_006CF5C0();
    static void *operator new(unsigned n);
};
struct G1232Srv_006CF5C0 { virtual void s0_006CF5C0(); virtual void s1(); virtual void s2(); virtual bool MessageSend(G1232Msg_006CF5C0 *); virtual bool MessagePost(G1232Msg_006CF5C0 *, bool); };
extern G1232Srv_006CF5C0 *g1232MessageServer_006CF5C0;

struct G91Mg_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual double Calc(int a, double b, int c); };
struct G91Ci_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual void p39_006CF5C0(); virtual void p40_006CF5C0(); virtual void p41_006CF5C0(); virtual void p42_006CF5C0(); virtual void p43_006CF5C0(); virtual void p44_006CF5C0(); virtual void p45_006CF5C0(); virtual void p46_006CF5C0(); virtual void p47_006CF5C0(); virtual void p48_006CF5C0(); virtual void p49_006CF5C0(); virtual void p50_006CF5C0(); virtual void p51_006CF5C0(); virtual void p52_006CF5C0(); virtual void p53_006CF5C0(); virtual void p54_006CF5C0(); virtual void p55_006CF5C0(); virtual void p56_006CF5C0(); virtual void p57_006CF5C0(); virtual void p58_006CF5C0(); virtual void p59_006CF5C0(); virtual void p60_006CF5C0(); virtual void p61_006CF5C0(); virtual G91Mg_006CF9C0_006CF5C0 *Mgr(); };
extern G91Ci_006CF9C0_006CF5C0 *DAT_00b43cec_006CF5C0;
struct G91_006CF9C0_006CF5C0 : G1232U_006CF5C0 {
    virtual void v3(); virtual void v4(); virtual void v5_006CF5C0(); virtual void v6_006CF5C0(); virtual int Get1c_006CF5C0();
    virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual bool Has_006CF5C0(int f);
    char pad[0x20 - 4]; int a20; char pad2[0x34 - 0x24]; int a34; char pad3[0x50 - 0x38]; long long cost;
    void UpdateCost();
};

#pragma code_seg(".text$006CF5C0")
static void G1232Report_006CF5C0(G1232U_006CF5C0 *target, bool post, uint32_t data)
{
    G1232Ref_006CF5C0 self;
    if (target && !target->QI(1, self.PP()))
        return;
    G1232Msg_006CF5C0 *msg = new G1232Msg_006CF5C0;
    if (msg)
        msg->AddRef();
    msg->SetType(0xea418d8f);
    msg->SetData1(data);
    msg->SetIGZUnknown(self.p);
    if (post)
        g1232MessageServer_006CF5C0->MessagePost(msg, false);
    else
        g1232MessageServer_006CF5C0->MessageSend(msg);
    msg->Release();
}
#pragma code_seg()

#pragma code_seg(".text$006CF9C0")
void G91_006CF9C0_006CF5C0::UpdateCost()
{
    if (!Has_006CF5C0(0x300)) {
        G91Mg_006CF9C0_006CF5C0 *m = DAT_00b43cec_006CF5C0->Mgr();
        cost = (long long)m->Calc(a20, (double)a34, Get1c_006CF5C0());
        if (cost == 0)
            cost = 1;
        if (!Has_006CF5C0(0x80))
            G1232Report_006CF5C0(this, true, 0);
    }
}
#pragma code_seg()

//@@block 006D0E50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

inline void* operator new(unsigned int, void* p) { return p; }

// cIGZDate-like interface; sits at +8 inside the date object.
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IDate {
    V16 V16 V4 V1 V1 V1
    virtual void AddDays(int n);
    int DayNumber();
};
struct DateBase {
    virtual void dtorSlot();
    int a;
};
struct Date : DateBase, IDate {
    W_prmw<int> c;
    Date();
    Date(const IDate& o);
    Date(int dayNumber);
    ~Date();
};
char __cdecl DateGE(const Date& a, const Date& b); // 006CE6A0

struct Budget {
    V16 V16 V16 V1 V1
    virtual double vc8();
    V1 V1 V1
    virtual double vd8(int);
    V1
    virtual double ve0(int);
    V1
    virtual double ve8(int);
};

struct Deal {
    V4 V1 V1 V1
    virtual Budget* GetBudget();     // 1c
    virtual int GetType();           // 20
    V1
    virtual int v28();
    virtual void v2c(int);
    V4 V4 V1 V1
    virtual __int64 v58();
    virtual void v5c();
    virtual void v60(IDate& d);
    virtual void v64(IDate& d);
    virtual void v68(IDate& d);
    virtual void v6c(const IDate* d);
    V1
    virtual void v74(const IDate& d);
    virtual void v78(IDate& d);
    virtual void v7c(const IDate& d);
    V1
    virtual void v84();
    virtual void v88();
    virtual char v8c();
    V1
    virtual void v94(int flag, int on);
    virtual char v98(int flag);
    virtual char v9c(int flag);
    // 006CF5C0 sReportDealStatus: deal in ecx, two stack args, caller cleans (LTCG custom convention).
    void Report(int a, int status);
};

struct LNode { LNode* next; LNode* prev; Deal* deal; };
struct Iter {
    LNode* p;
    Iter(LNode* n) : p(n) {}
    Iter(const Iter& o) : p(o.p) {}
};
struct RNode { RNode* next; RNode* prev; Iter val; };
struct DealList {
    LNode* head;
    Iter erase(Iter where);           // 004216E0
};
struct RemovalList {
    RNode* head;
    void clear();                     // 0050A2A0
    void push_back(const Iter& it);   // 00427640
};

struct Clock { V4 V1 V1 V1 virtual const IDate* Today(); };
struct Span { V4 V4 V1 V1 virtual void Get(int* a, int* b); };
struct BudgetSim { V16 V16 V4 virtual Budget* GetBudget(); };
struct Holder { V4 V1 V1 virtual void* GetProps(); };

extern Clock* DAT_00b43d5c;
extern Span* DAT_00b43d28;
extern BudgetSim* DAT_00b43c94;
extern void* DAT_00b43cec;
void __cdecl FUN_005f98c0(unsigned id, int a, int b, int c, int d, int e);
char __cdecl FUN_005fd4f0(void* props, unsigned id, float* out);

struct Sim {
    V16 V16 V1 V1
    virtual void v88(void* x);
    V1 V1
    virtual Holder* v94();

    int pad4[2];
    char b0c;
    char padd[0x13];
    DealList deals;       // 20
    RemovalList removal;  // 24
    char pad28[0x14];
    bool b3c;
    char b3d;
    char b3e;
    char b3f;

    void update_deals(char a, char b);  // 006D0A40
    void simulate_deals();
};

#pragma code_seg(".text$006D0E50")
void Sim::simulate_deals()
{
    if (b0c != 0)
    {
        if (b3f)
        {
            FUN_005f98c0(0xea418d8f, 8, 0, 0, 0, 0);
            return;
        }
        b3f = 1;
        v88(DAT_00b43cec);
        if (!b3e)
        {
            removal.clear();
            void* props = v94()->GetProps();
            float growth;
            growth = 0;
            FUN_005fd4f0(props, 0xea46934f, &growth);
            growth *= 12.0f;
            int spanA = 0;
            int spanB;
            spanB = 0;
            DAT_00b43d28->Get(&spanA, &spanB);
            unsigned span = spanB - spanA;
            Budget* budget = DAT_00b43c94->GetBudget();
            double funds = budget->vd8(3);
            double limit = budget->ve0(3) + (budget->ve8(3))
                + (1.0f - 1.0f / (growth + 0.000107f)) * span;
            Iter it(deals.head->next);
            while (it.p != deals.head)
            {
                Deal* deal = it.p->deal;
                if (deal->v9c(0x80))
                {
                    continue;
                }
                deal->v84();
                if (deal->GetType() == 0x4773ffe5 && funds > limit)
                {
                    funds = funds - deal->v28();
                    deal->v94(0x20, 1);
                }
                if (deal->v9c(0x3c))
                {
                    if (deal->v9c(4))
                    {
                        RNode* head = removal.head;
                        RNode* n = (RNode*)operator new(0xc);
                        new ((void*)&n->val) Iter(it);
                        RNode* prev = head->prev;
                        n->prev = prev;
                        n->next = head;
                        prev->next = n;
                        head->prev = n;
                        G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 2);
                        deal->v2c(0);
                    }
                    else
                    {
                        if (!deal->v9c(0x200))
                        {
                            deal->v94(0x100, 1);
                            deal->v94(0x38, 0);
                            deal->v7c(*DAT_00b43d5c->Today());
                        }
                        else
                        {
                            if (deal->v9c(8))
                            {
                                removal.push_back(it);
                                G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 3);
                                deal->v2c(0);
                            }
                            else
                            {
                                if (deal->v9c(0x10))
                                {
                                    removal.push_back(it);
                                    G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 4);
                                    deal->v2c(0);
                                }
                                else
                                {
                                    if (deal->v9c(0x20))
                                    {
                                        removal.push_back(it);
                                        G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 5);
                                        deal->v2c(0);
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (deal->v9c(1))
                    {
                        if (deal->v8c())
                        {
                            deal->v74(*DAT_00b43d5c->Today());
                            G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 1);
                            b3d = 1;
                        }
                    }
                    else
                    {
                        if (deal->v9c(2))
                        {
                            Date endDate;
                            Date today(*DAT_00b43d5c->Today());
                            deal->v74(today);
                            deal->v68(endDate);
                            if (deal->v9c(0x100))
                            {
                                float delay = 0;
                                FUN_005fd4f0(props, 0x6b588fad, &delay);
                                Date when;
                                deal->v78(when);
                                ((IDate*)&when)->AddDays((int)delay);
                                if (DateGE(today, when))
                                {
                                    deal->v94(0x100, 0);
                                    deal->v94(0x200, 1);
                                }
                            }
                            else
                            {
                                if (!(!(deal->v9c(0x200))))
                                {
                                    float extra = 0;
                                    void* c_57 = props;
                                    void* c_8 = c_57;
                                    FUN_005fd4f0(c_8, 0x8b58c59e, &extra);
                                    float delay = 0;
                                    FUN_005fd4f0(c_8, 0x6b588fad, &delay);
                                    Date when;
                                    deal->v78(when);
                                    ((IDate*)&when)->AddDays((int)(delay + extra));
                                    if (DateGE(today, when))
                                    {
                                        deal->v94(0x200, 0);
                                    }
                                }
                                else
                                {
                                    if (deal->v98(0x40))
                                    {
                                        deal->v94(0x40, 0);
                                        Budget* b = budget;
                                        switch (deal->GetType())
                                        {
                                            case 0x4773ffe1:
                                            case 0x4773ffe3:
                                            case 0x4773ffe5:
                                            b = deal->GetBudget();
                                            break;
                                            case 0x4773ffe2:
                                            break;
                                        }
                                        deal->v5c();
                                        double cost = (double)deal->v58();
                                        if (cost <= b->vc8())
                                        {
                                            Date start;
                                            Date end;
                                            Date now(*DAT_00b43d5c->Today());
                                            deal->v74(now);
                                            deal->v60(start);
                                            deal->v68(end);
                                            {
                                                int length = end.DayNumber() - start.DayNumber();
                                                deal->v64(now);
                                                deal->v6c(&Date(now.DayNumber() + length));
                                            }
                                            G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 7);
                                        }
                                        else
                                        {
                                            deal->v94(0x10, 1);
                                        }
                                    }
                                    else
                                    {
                                        if (DateGE(today, endDate))
                                        {
                                            deal->v94(0x40, 1);
                                            G1232Report_006CF5C0((G1232U_006CF5C0*)deal, true, 6);
                                        }
                                    }
                                }
                            }
                        }
                        else
                        {
                            deal->v88();
                        }
                    }
                }
                it.p = it.p->next;
            }
            b3c = b3c || removal.head->next != removal.head;
            while (removal.head->next != removal.head)
            {
                deals.erase(removal.head->prev->val);
                RNode* n = removal.head->prev;
                {
                    RNode* nx = n->next;
                    RNode* pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                }
                operator delete(n);
            }
            void* c_100 = DAT_00b43cec;
            v88(c_100);
        }
        update_deals((unsigned char)b3c, (unsigned char)b3d);
        b3f = 0;
    }
}
#pragma code_seg()


// submitted: wave10-a; model claude-opus-5-5
// improves: 006D0E50
