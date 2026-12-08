//@@block 006E9980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Occ {
    V1 virtual void AddRef(); virtual void Release();
    V16 V4 V4 V4 V1 V1 virtual int State(); V1 virtual int Mode(); virtual void SetMode(int m);
    V1 V1 V1 virtual unsigned Age();
    V4 V1 virtual int Key(int a);
};
struct Mgr {
    V1 virtual void Lock(); virtual void Unlock(); V1 V1 V1 virtual Occ* Get(int x, int y, int f);
};
struct Sink {
    V4 V1 V1 V1 virtual void Add(int k, float* a, float* b);
};
struct LotDef { char pad[0x10]; float thresh; };
struct PortDev;
struct PortLot {
    int p0, p4;
    LotDef* def;
    char dirty;
    char p0d;
    short x;
    short y;
    char p12[10];
    float v1c;
    Occ* occ;
    float* Calc(float* out, float ratio, int v);
    char IsGrowthTriggered(PortDev* d);
};
struct Node { Node* next; Node* prev; PortLot* val; };
struct PortDev {
    V4 V1 virtual float* Hist(float* out);
    V4 V1 V1 virtual int Cap(PortLot* l); V1 V1 virtual void Grow(PortLot* l);
    V1 V1 virtual __int64 Budget();
    char pad[0x34];
    int m38;
    int pad2[2];
    Node* head;
    __int64 GetRequiredBudget();
    char GetPortUsageValues(Occ* o, unsigned* a, unsigned* b);
    void RecordHistoryData(int a, int b);
    void doMonthlySimulation();
};
extern Mgr* DAT_00b43d08;
extern Sink* DAT_00b43d74;
#pragma code_seg(".text$006E9980")
void PortDev::doMonthlySimulation()
{
    if (head->next != head)
    {
        char grown = 0;
        {
            float cur = (float)Budget();
            float ratio = cur / (float)GetRequiredBudget();
            Sink* sink = DAT_00b43d74;
            Node* it = head->next;
            if (it != head)
            {
                do
                {
                    PortLot* lot = it->val;
                    if (lot->dirty)
                    {
                        Mgr* mgr = DAT_00b43d08;
                        mgr->Lock();
                        int a_320 = lot->x;
                        int a_207 = lot->y;
                        Occ* o = mgr->Get(a_320, a_207, 1);
                        lot->occ = o;
                        if (o)
                        {
                            o->AddRef();
                        }
                        mgr->Unlock();
                        lot->dirty = 0;
                    }
                    Occ* occ = lot->occ;
                    int state = occ->State();
                    if (occ->Mode() != 1)
                    {
                        float tmp;
                        float eff = *lot->Calc(&tmp, ratio, Cap(lot));
                        unsigned ua, ub;
                        GetPortUsageValues(occ, &ua, &ub);
                        float r = (float)ua / (float)ub;
                        float k = lot->v1c;
                        float r1 = r;
                        float r2 = r;
                        float* a_20 = &r1;
                        sink->Add(occ->Key(0), &k, a_20);
                        lot->v1c = r2;
                        if (lot->def->thresh >= eff && occ->Age() > 0x5a)
                        {
                            occ->SetMode(2);
                        }
                        else
                        {
                            if (!(cur > 0.0f) && occ->Age() > 0x5a)
                            {
                                occ->SetMode(2);
                            }
                            else
                            {
                                occ->SetMode(0);
                            }
                        }
                        if (state == 1 || (state > 2 && state <= 4))
                        {
                            if (lot->IsGrowthTriggered(this) && !grown)
                            {
                                Grow(lot);
                                grown = 1;
                            }
                        }
                    }
                    it = it->next;
                }
                while (it != head);
            }
        }
        {
            float tmp2;
            float t = *Hist(&tmp2) * 100.0f + 12582912.0f;
            RecordHistoryData(m38, *(int*)&t + 0xb4c00000);
        }
    }
}
#pragma code_seg()


