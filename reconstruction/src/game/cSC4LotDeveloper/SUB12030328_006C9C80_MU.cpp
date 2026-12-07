//@@block 006C9C80
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct GA692_006C9C80 { V1 V1 V1 virtual void* Alloc(unsigned); virtual void Free(void*); };
struct Svc692_006C9C80 { V4 V1 virtual void Query(unsigned, unsigned, void*); };
struct Ref692_006C9C80 { GA692_006C9C80* p; unsigned char Dtor(); };
Svc692_006C9C80* FUN_008793ec_006C9C80();
extern GA692_006C9C80* DAT_00b207e4_006C9C80;
extern float DAT_00b49aec_006C9C80;
__forceinline GA692_006C9C80* GetGA692_006C9C80()
{
    GA692_006C9C80* a = DAT_00b207e4_006C9C80;
    if (a == 0)
    {
        Ref692_006C9C80 r;
        r.p = 0;
        Svc692_006C9C80* s = FUN_008793ec_006C9C80();
        if (s != 0)
            s->Query(0x3ae4bea3, 0x3ae4beab, &r);
        DAT_00b207e4_006C9C80 = r.p;
        r.Dtor();
        a = DAT_00b207e4_006C9C80;
    }
    return a;
}
struct Node692_006C9C80 { Node692_006C9C80* next; Node692_006C9C80* prev; int val; };
struct List692_006C9C80 { Node692_006C9C80* head; void Clear(); };
struct Item692_006C9C80 { char type; char pad[0x27]; std::vector<unsigned> ids; };
typedef std::vector<Item692_006C9C80> IVec692_006C9C80;
struct V3692_006C9C80 { float x, y, z; };
struct Pt692_006C9C80 { int x, z; };
struct Obj692_006C9C80 { V16 V4 V1 V1 V1 virtual IVec692_006C9C80* Get(); };
struct Mgr692_006C9C80 { V16 V4 virtual void Add(int*, unsigned, Pt692_006C9C80*, unsigned, unsigned, unsigned, int); virtual void Set(int, List692_006C9C80*); };
struct Child692_006C9C80 { V16 V16 V16 virtual void Apply(List692_006C9C80*); };
Mgr692_006C9C80* FUN_00602680_006C9C80();
struct Self692_006C9C80 {
    V16 V16 V4 V1 V1 V1 virtual void Calc_006C9C80(int, Obj692_006C9C80*, Item692_006C9C80*, V3692_006C9C80*, int*);
    char pad[0x24];
    Child692_006C9C80* m28;
    void Run(int a1, Obj692_006C9C80* a2, int a3);
};
__forceinline int FloorDiv16_006C9C80(float v)
{
    float y = v * 0.0625f;
    float t = (y - 0.5f) + 12582912.0f;
    int a = *(int *)&t + (int)0xb4c00000;
    int b = a + 1;
    int r = a;
    if (y == (float)b)
        r = b;
    return r;
}
#pragma code_seg(".text$006C9C80")
void Self692_006C9C80::Run(int a1, Obj692_006C9C80 *a2, int a3)
{
    IVec692_006C9C80 *v = a2->Get();
    List692_006C9C80 list;
    list.head = 0;
    {
        Node692_006C9C80 *h = (Node692_006C9C80 *)GetGA692_006C9C80()->Alloc(0xc);
        h->next = h;
        h->prev = h;
        list.head = h;
    }
    if (v != 0)
    {
        int n = v->size();
        for (int i = 0; i < n; i++)
        {
            Item692_006C9C80 *it = &(*v)[i];
            if (it->type == 7)
            {
                V3692_006C9C80 vec;
                vec.x = DAT_00b49aec_006C9C80;
                vec.y = DAT_00b49aec_006C9C80;
                vec.z = DAT_00b49aec_006C9C80;
                int rot;
                Calc_006C9C80(a1, a2, it, &vec, &rot);
                int x = FloorDiv16_006C9C80(vec.x);
                int z = FloorDiv16_006C9C80(vec.z);
                if (it->ids.size() >= 3)
                {
                    unsigned id = it->ids[0];
                    unsigned bb = it->ids[1];
                    unsigned cc = it->ids[2];
                    if (rot != 0)
                    {
                        int s = rot * 8;
                        bb = (bb << s) + (bb >> (32 - s));
                        cc = (cc << s) + (cc >> (32 - s));
                    }
                    unsigned dd = 0;
                    if (it->ids.size() >= 4)
                        dd = it->ids[3];
                    int out;
                    Mgr692_006C9C80 *m = FUN_00602680_006C9C80();
                    Pt692_006C9C80 pt;
                    pt.x = x;
                    pt.z = z;
                    m->Add(&out, id, &pt, bb, cc, dd, rot);
                    Node692_006C9C80 *head = list.head;
                    Node692_006C9C80 *node = (Node692_006C9C80 *)GetGA692_006C9C80()->Alloc(0xc);
                    int *pv = &node->val;
                    if (pv != 0)
                        *pv = out;
                    Node692_006C9C80 *pr = head->prev;
                    node->next = head;
                    node->prev = pr;
                    pr->next = node;
                    head->prev = node;
                }
            }
        }
    }
    FUN_00602680_006C9C80()->Set(a1, &list);
    m28->Apply(&list);
    list.Clear();
    Node692_006C9C80 *head = list.head;
    GetGA692_006C9C80()->Free(head);
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
