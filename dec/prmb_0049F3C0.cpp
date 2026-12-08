//@@block 0049F3C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect4 { unsigned char x1, z1, x2, z2; };
struct Lock646 { V1 virtual void Enter(); virtual void Leave(); };
struct Occ646 {
    V4 V1 V1 virtual int vf6();
    V1 V1 V1 virtual void vf10(float*, float*);
    V4 virtual void vf15(unsigned, int);
    V4 V4 V1 virtual char vf25(Rect4*);
    virtual void vf26(Rect4*);
    V4 V1 virtual char vf32(int);
};
struct Node646 { Node646* next; Node646* prev; int val; };
struct List646 { Node646* head; void Destroy(); };
struct Row646 { List646** cols; int pad[2]; };
void* __cdecl New646(unsigned);
void __cdecl Del646(void*);
void __cdecl DelArr646(void*);
struct Grid646 {
    char pad0[0x14];
    Lock646 lock;
    char pad1[0x38 - 0x18];
    Row646* rows;
    void Conv(float, float, unsigned char*, unsigned char*);
    List646* Get(int, int, int);
    char Update(Occ646* occ, char notify);
};
__forceinline const int& Max646(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& Min646(const int& a, const int& b) { return b < a ? b : a; }
#pragma code_seg(".text$0049F3C0")
char Grid646::Update(Occ646* occ, char notify)
{
    char ok = 0;
    if (occ && occ->vf32(1))
    {
        Lock646* lock = &this->lock;
        lock->Enter();
        Rect4 A;
        Rect4 B;
        if (occ->vf6())
        {
            if (occ->vf25(&A))
            {
                float a[3], b[3];
                occ->vf10(a, b);
                if (b[0] - a[0] > 1.0)
                {
                    a[0] = a[0] + 0.1f;
                    b[0] = b[0] - 0.1f;
                }
                if (b[2] - a[2] > 1.0f)
                {
                    a[2] = a[2] + 0.1f;
                    b[2] = b[2] - 0.1f;
                }
                Conv(a[0], a[2], &B.x1, &B.z1);
                Conv(b[0], b[2], &B.x2, &B.z2);
                occ->vf26(&B);
                if (B.x1 != A.x1 || B.z1 != A.z1 || B.x2 != A.x2 || B.z2 != A.z2)
                {
                    bool s1 = A.x2 <= A.x1 && A.z2 <= A.z1;
                    int oldTag = (int)occ + s1;
                    int x, z;
                    for (x = A.x1; x <= A.x2; x++)
                    {
                        for (z = A.z1; z <= A.z2; z++)
                        {
                            if (x < B.x1 || x > B.x2 || z < B.z1 || z > B.z2)
                            {
                                List646* l = rows[x].cols[z];
                                Node646* h = l->head;
                                Node646* n;
                                for (n = h->next; n != h; n = n->next)
                                {
                                    if ((int)occ == (n->val & ~1))
                                    {
                                        break;
                                    }
                                }
                                if (n != h)
                                {
                                    Node646* nx = n->next;
                                    Node646* pv = n->prev;
                                    pv->next = nx;
                                    nx->prev = pv;
                                    Del646(n);
                                    if (l->head->next == l->head)
                                    {
                                        l->Destroy();
                                        DelArr646(l);
                                        rows[x].cols[z] = 0;
                                    }
                                }
                            }
                        }
                    }
                    bool s2 = B.x2 <= B.x1 && B.z2 <= B.z1;
                    int newTag = (int)occ + s2;
                    for (x = B.x1; x <= B.x2; x++)
                    {
                        for (z = B.z1; z <= B.z2; z++)
                        {
                            if (x < A.x1 || x > A.x2 || A.z1 > z || z > A.z2)
                            {
                                Node646* pos = Get(x, z, 1)->head->next;
                                Node646* n = (Node646*)New646(12);
                                int* pv = &n->val;
                                Node646* pr = pos->prev;
                                if (pv)
                                {
                                    *pv = newTag;
                                }
                                n->next = pos;
                                n->prev = pr;
                                pr->next = n;
                                pos->prev = n;
                            }
                        }
                    }
                    if (oldTag != newTag)
                    {
                        int x0 = Max646((int)A.x1, (int)B.x1);
                        int z0 = Max646((int)A.z1, (int)B.z1);
                        int x9 = Min646((int)A.x2, (int)B.x2);
                        int z9 = Min646((int)A.z2, (int)B.z2);
                        for (x = x0; x <= x9; x++)
                        {
                            for (z = z0; z <= z9; z++)
                            {
                                Node646* h = Get(x, z, 1)->head;
                                Node646* n;
                                for (n = h->next; n != h; n = n->next)
                                {
                                    if ((int)occ == (n->val & ~1))
                                    {
                                        break;
                                    }
                                }
                                if (n != h)
                                {
                                    n->val = newTag;
                                }
                            }
                        }
                    }
                }
                ok = 1;
            }
        }
        lock->Leave();
        if (ok && notify)
        {
            occ->vf15(0x99ef1146, 0);
        }
    }
    return ok;
}
#pragma code_seg()
