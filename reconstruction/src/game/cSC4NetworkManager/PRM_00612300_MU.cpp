//@@block 00612300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct N61_00612300 { N61_00612300* next; N61_00612300* prev; int val; };
struct L61_00612300 { N61_00612300* head; N61_00612300* FUN_00413dd0(int, int); };
struct Occ61_00612300 { virtual char QI(unsigned, void*); virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 V4 V1 virtual int GetId(); V4 V4 V1 V1 virtual void GetPos(int*, int*); };
struct Net61_00612300 { V1 V1 virtual void Release(); V4 V1 virtual char HasFlag(int); V16 V16 V4 V1 V1 V1 virtual int GetId(); V16 V1 virtual char Check(int); };
struct G61_00612300 { V16 V16 virtual char Find(Occ61_00612300**, unsigned, unsigned, int); };
struct S61_00612300 { V64 V16 V4 V4 V4 V1 virtual unsigned W(); virtual unsigned H(); };
extern S61_00612300* DAT_00b43cec_00612300;
extern int DAT_00aa7a18_00612300[4];
extern int DAT_00aa7a28_00612300[4];
struct M61_00612300 { char FUN_00612300(Occ61_00612300* o, L61_00612300* l, G61_00612300* g, int a4, int a5); };
#pragma code_seg(".text$00612300")
char M61_00612300::FUN_00612300(Occ61_00612300* o, L61_00612300* l, G61_00612300* g, int a4, int a5)
{
    o->AddRef();
    int id = o->GetId();
    N61_00612300* s = l->head;
    N61_00612300* n = l->FUN_00413dd0(1, 0);
    int* pv = &n->val;
    if (pv)
    {
        *pv = id;
    }
    N61_00612300* pr = s->prev;
    n->prev = pr;
    n->next = s;
    pr->next = n;
    s->prev = n;
    int x, z;
    o->GetPos(&x, &z);
    for (int k = 0; k < 4; k++)
    {
        unsigned nx = DAT_00aa7a18_00612300[k] + x;
        unsigned nz = DAT_00aa7a28_00612300[k] + z;
        if (nx < DAT_00b43cec_00612300->W() && nz < DAT_00b43cec_00612300->H())
        {
            Occ61_00612300* found;
            if (g->Find(&found, nx, nz, a5))
            {
                Net61_00612300* net = 0;
                if (found->QI(0xa821ef94, &net) && net->HasFlag(0x100000))
                {
                    int nid = net->GetId();
                    N61_00612300* h = l->head;
                    N61_00612300* p = h->next;
                    while (p != h && p->val != nid)
                    {
                        p = p->next;
                    }
                    if (p == l->head && net->Check(a4))
                    {
                        FUN_00612300((Occ61_00612300*)net, l, g, a4, a5);
                    }
                }
                found->Release();
                if (net)
                {
                    net->Release();
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
