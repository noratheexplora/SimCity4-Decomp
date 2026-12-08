//@@block 006F2FF0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define F(T,o) (*(T*)((char*)this+(o)))
void __cdecl FUN_0090cf63(void *p);
void __cdecl FUN_009eeb70(void *d, void *s, int n);
struct IProp { V1 V1 V1 virtual char fc(uint id); };
struct IOcc { virtual char f0(uint id, void *o); V1 virtual void Release(); V1 V1 V1 virtual IProp *f18(); virtual uint f1c(); };
bool __cdecl Get_005fd3c0(IProp *p, uint id, char *o);
bool __cdecl Get_005fd480(IProp *p, uint id, uint *o);
struct Node { Node *next; Node *prev; IOcc *val; };
struct It { Node *n; __forceinline It(Node *x) : n(x) {} __forceinline It(const It &x) : n(x.n) {} };
struct OList { Node *head; It Erase_49eaa0(It pos); void Remove_809580(IOcc **v); };
It __cdecl Find_004dc710(It first, It last, IOcc **v);
struct Bucket { int a, b; OList list; };
struct Pair { Bucket *first; int second; __forceinline Pair() {} __forceinline Pair(const Pair &x) { second = x.second; first = x.first; } };
struct HMap { Pair Find_6f1530(uint *key); void Erase_6f2a60(Pair p); };
extern IOcc *DAT_00b43dc8;
__forceinline Node *FindN6F2(Node *f, Node *l, IOcc *const &v) { for (; f != l; f = f->next) if (f->val == v) break; return f; }
#define REMOVE_FROM(off)     {         Node *n = FindN6F2(F(Node*,off)->next, F(Node*,off), o2);         Node *h = F(Node*,off);         if (n != h)         {             if (n->next != h)                 n->val = h->prev->val;             Node *last = F(Node*,off)->prev;             Node *nx = last->next;             Node *pv = last->prev;             pv->next = nx;             nx->prev = pv;             FUN_0090cf63(last);             o2->Release();         }     }
__forceinline IOcc **Find6F2(IOcc **f, IOcc **l, IOcc *const &v) { for (; f != l; ++f) if (*f == v) break; return f; }
struct PVec { IOcc **b; IOcc **e; __forceinline void erase(IOcc **p) { IOcc **nx = p + 1; if (e != nx) FUN_009eeb70(p, nx, (char *)e - (char *)nx); --e; } };
struct PD { void Rem(IOcc *occ); };
#pragma code_seg(".text$006F2FF0")
void PD::Rem(IOcc *occ)
{
    if (occ->f18()->fc(0x29244db))
        return;
    char flag;
    if (Get_005fd3c0(occ->f18(), 0x49c9c93c, &flag) && flag == 1)
    {
        IOcc *o;
        if (occ->f0(0xe9793a65, &o))
        {
            PVec *v = &F(PVec,0xa20);
            IOcc **it = Find6F2(v->b, v->e, o);
            if (it != v->e)
            {
                v->erase(it);
                o->Release();
            }
            o->Release();
        }
    }
    IOcc *o2 = 0;
    if (!occ->f0(0xe9793a65, &o2))
        return;
    {
        uint key;
        if (Get_005fd480(occ->f18(), 0x6a3fcc37, &key) && key != 0)
        {
            IOcc *g = DAT_00b43dc8;
            IOcc *c = 0;
            if (g != 0 && g->f0(0xfa47b3f9, &c))
            {
                HMap *map = &F(HMap,0xa48);
                Pair pr = map->Find_6f1530(&key);
                if (pr.first != 0)
                {
                    OList *l = &pr.first->list;
                    It r = Find_004dc710(It(l->head->next), It(l->head), &o2);
                    if (r.n != l->head)
                    {
                        It e = l->Erase_49eaa0(r);
                        o2->Release();
                        if (l->head->next == l->head)
                            map->Erase_6f2a60(pr);
                    }
                }
                c->Release();
            }
        }
    }
    IProp *p = occ->f18();
    if (p->fc(0x4a149631))
        REMOVE_FROM(0xa60)
    if (p->fc(0xa751675))
        REMOVE_FROM(0xa5c)
    if (p->fc(0x6a959e71))
        REMOVE_FROM(0xa64)
    uint t = o2->f1c();
    if (t == 0xab72fbb3 || t == 0xcb79919b)
        F(OList,0xa6c).Remove_809580(&o2);
    o2->Release();
}
#pragma code_seg()






// submitted: draft5-a; model claude-opus-5-5
// improves: 006F2FF0
