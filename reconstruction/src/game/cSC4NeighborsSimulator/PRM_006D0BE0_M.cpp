//@@block 006D0BE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, z0, x1, z1; };
struct Vec3 { float x, y, z; };
struct Oc { V4 V1 V1 virtual void* s6(); V1 V1 virtual void s9(Vec3*); };
struct Nb { V4 V1 virtual int s5(); virtual void s6(int*, int*); };
struct Node { Node* next; Node* prev; void* val; };
struct List { Node* head; void clear(); };
struct Terrain { V64 V16 V4 V4 V4 V1 virtual int s93(); virtual int s94(); V1 V1 virtual void s97(int, int, float*, float*); };
struct Height { V16 V1 V1 virtual float s18(int, int); };
struct Grid { V16 V1 V1 virtual void s18(List*, Rect*); };
struct Mgr { V16 V4 V4 virtual void s24(Oc*, int); V16 V4 V1 V1 V1 virtual void s48(List*); };
struct Alloc { V1 V1 V1 virtual Node* s3(int); virtual void s4(Node*); };
struct Svc { V4 V1 virtual void s5(int, int, void*); };
struct ARef { Alloc* p; void dtor(); };
extern Alloc* g_b207e4;
extern Height* g_b43cf4;
extern Grid* g_b43d10;
extern Mgr* g_b43d0c;
Svc* FUN_008793ec();
char __cdecl FUN_005fd390(void*, int, char*);
__forceinline Alloc* GetAlloc()
{
    if (!g_b207e4) {
        ARef r;
        r.p = 0;
        Svc* s = FUN_008793ec();
        if (s)
            s->s5(0x3ae4bea3, 0x3ae4beab, &r);
        g_b207e4 = r.p;
        r.dtor();
    }
    return g_b207e4;
}
struct NSim {
    char p[0x14]; Terrain* m14; int m18; Node* m1c;
    void DoTerrainChanged(Rect*);
};
#pragma code_seg(".text$006D0BE0")
void NSim::DoTerrainChanged(Rect* rc)
{
    int maxX = m14->s93() - 1;
    int maxZ = m14->s94() - 1;
    for (Node* it = m1c->next; it != m1c; it = it->next)
    {
        Nb* nb = (Nb*)it->val;
        int x, z;
        nb->s6(&x, &z);
        if (x < 0)
        {
            x = 0;
        }
        else
        {
            if (x > maxX)
            {
                x = maxX;
            }
        }
        if (z < 0)
        {
            z = 0;
        }
        else
        {
            if (z > maxZ)
            {
                z = maxZ;
            }
        }
        if (x >= rc->x0 && z >= rc->z0 && x <= rc->x1)
        {
            if (z <= rc->z1)
            {
                Vec3 v;
                m14->s97(x, z, &v.x, &v.z);
                v.y = g_b43cf4->s18(x, z);
                int t = nb->s5();
                if (t == 3 || t == 7 || t == 11)
                {
                    v.y += 15.5f;
                }
                List list;
                list.head = 0;
                Node* h = GetAlloc()->s3(0xc);
                h->next = h;
                h->prev = h;
                list.head = h;
                Rect r;
                r.x0 = x;
                r.z0 = z;
                r.x1 = x;
                r.z1 = z;
                g_b43d10->s18(&list, &r);
                for (Node* n = list.head->next; n != list.head; n = n->next)
                {
                    Oc* oc = (Oc*)n->val;
                    char flag = 0;
                    FUN_005fd390(oc->s6(), 0xcaa46595, &flag);
                    if (flag)
                    {
                        oc->s9(&v);
                        g_b43d0c->s24(oc, 1);
                    }
                }
                g_b43d0c->s48(&list);
                list.clear();
                Node* head = list.head;
                GetAlloc()->s4(head);
            }
        }
    }
}
#pragma code_seg()
