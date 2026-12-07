// NM 005D0680: fixed code after return (g_b43d0c_005D0680->f(this+8,0,0) was dropped); remains eax/edx naming around the virtual-base conversion this+0x40+vbtbl[1] and two later vcall loads (4 lines)
//@@block 005D0680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
struct Item_005D0680 { V1 V1 virtual void Release(); virtual int GetId(); V4 virtual void Show(int); };
struct VB_680_005D0680;
struct Svc29_005D0680 { V16 V4 V4 V4 V1 virtual void f(int); };
struct Svc29b_005D0680 { V16 V4 V4 V4 V1 virtual void f(VB_680_005D0680*); };
struct Clock_005D0680 { V4 V4 virtual unsigned Now(); };
struct Svc21_005D0680 { V16 V4 V1 virtual void f(void*,int,int); };
struct Svc34_005D0680 { V16 V4 V4 V4 V4 V1 V1 virtual void f(int,int,int); };
struct Sub8_005D0680 { V1 V1  V1 V1 virtual void f(); };
struct LNode_005D0680 { LNode_005D0680 *next; LNode_005D0680 *prev; Item_005D0680 *item; };
struct ItemList_005D0680 { void clear(); };
extern Clock_005D0680 *g_b43d5c_005D0680; extern Svc29_005D0680 *g_b43d10_005D0680; extern Svc29b_005D0680 *g_b43dd0_005D0680; extern Svc21_005D0680 *g_b43d0c_005D0680;
extern char g_b0a7f0_005D0680[];
struct Base40_680_005D0680 { virtual void b0_005D0680(); char d[0x3c]; };
struct VB_680_005D0680 { virtual void v0_005D0680(); };
struct CO_005D0680 : Base40_680_005D0680, virtual VB_680_005D0680 {
    void SendConstructionMessage_005D0680(int,int);
    void SetBuildingCompletion_005D0680(void*);
    void Next_005D0680();
    void DoDailySim();
};
#pragma code_seg(".text$005D0680")
void CO_005D0680::DoDailySim()
{
    if (M(int,0x6c) != 0)
    {
        if (M(int,0x140) != 4)
        {
            unsigned t = g_b43d5c_005D0680->Now();
            if (t >= M(unsigned,0x14c))
            {
                M(int,0x170) = 0;
                switch (M(int,0x140))
                {
                    case 0:
                    case 2:
                    {
                        unsigned n = ++M(unsigned,0x154);
                        if (n <= M(unsigned,0x150))
                        {
                            SendConstructionMessage_005D0680(0x49e7b1e2, 1);
                            M(int,0x140) = 1;
                            M(unsigned,0x14c) = M(int,0x164) + t;
                        }
                        else
                        {
                            M(int,0x140) = 3;
                            M(unsigned,0x14c) = M(int,0x168) + t;
                            {
                                Svc29_005D0680 *svc = g_b43d10_005D0680;
                                for (LNode_005D0680 *nd = M(LNode_005D0680*,0x12c)->next; nd != M(LNode_005D0680*,0x12c); nd = nd->next)
                                {
                                    Item_005D0680 *it = nd->item;
                                    svc->f(it->GetId());
                                    it->Release();
                                }
                            }
                            ((ItemList_005D0680*)((char*)this + 0x12c))->clear();
                            M(Item_005D0680*,0x13c)->Show(1);
                        }
                        for (unsigned i = 0; i < (unsigned)(M(Item_005D0680**,0x134) - M(Item_005D0680**,0x130)); ++i)
                        {
                            M(Item_005D0680**,0x130)[i]->Show(1);
                        }
                        break;
                    }
                    case 1:
                    M(unsigned,0x14c) = M(int,0x16c) + t;
                    M(int,0x140) = 2;
                    Next_005D0680();
                    return;
                    case 3:
                    {
                        M(int,0x140) = 4;
                        SetBuildingCompletion_005D0680(g_b0a7f0_005D0680);
                        if (M(unsigned char,0x37) & 2)
                        {
                            g_b43dd0_005D0680->f(this);
                            M(unsigned char,0x37) &= 0xfd;
                        }
                        Sub8_005D0680 *s = (Sub8_005D0680*)((char*)this + 8);
                        g_b43d0c_005D0680->f(s, 0, 0);
                        M(Svc34_005D0680*,0x68)->f(3, 0, 0);
                        s->f();
                        return;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave23-c; model claude-opus-5-5
