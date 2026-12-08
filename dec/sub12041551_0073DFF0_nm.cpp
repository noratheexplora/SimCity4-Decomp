// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTESurfaceWater_00ab3ae8_VT {        // vtable 00ab3ae8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTESurfaceWater_00ab3b00_VT {        // vtable 00ab3b00, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetTransientAuraGrid();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur(int, int);   // +0x28
    virtual int GetWaterVelocity(int, int);   // +0x2c
    virtual int GetWaterType(int, int);   // +0x30
    virtual int HasDraftClearance(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
struct cIGZMessageTarget2_VT {        // interface of cSTESurfaceWater, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTESurfaceWater_VT {        // interface of cSTESurfaceWater, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetBodyOfWaterMap__folded_getter___0x4C_();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur_int_x__int_z_(int, int);   // +0x28
    virtual int GetWaterVelocity_int_x__int_z_(int, int);   // +0x2c
    virtual int GetWaterType_x_z_(int, int);   // +0x30
    virtual int HasDraftClearance_x_z_(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
// ---- end generated types ----
//@@block 0073DFF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void* alloc(unsigned n);
void dealloc(void* p);
struct Node { Node* next; Node* prev; int val; };
struct List { Node* head; };
struct TNode { char color; TNode* parent; TNode* left; TNode* right; int key; };
struct Set {
    TNode* head; int count;
    void erase(TNode* n);
    void ins(void* ret, int* v);
    __forceinline Set() {
        head = 0;
        head = (TNode*)alloc(0x14);
        count = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
    __forceinline ~Set() {
        if (count != 0) {
            TNode* n = head->parent;
            while (n) {
                erase(n->right);
                TNode* l = n->left;
                dealloc(n);
                n = l;
            }
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        if (head) dealloc(head);
    } int _pad_prm[1]; };
struct Cell { float z; char pad[0x20]; };
struct Ter {
    V4 V4 V1 V1 virtual void f28(int idx, int* a, int* b);
    char pad[0x68];
    Cell* cells;
    char pad2[0x14];
    int offs[8];
    unsigned char GetNb(int a, int b);
};
__forceinline void clearl(List* l) {
    Node* n = l->head->next;
    while (n != l->head) {
        Node* t = n;
        n = n->next;
        dealloc(t);
    }
    l->head->next = l->head;
    l->head->prev = l->head;
}
__forceinline void pushb(Node* pos, int v) {
    Node* n = (Node*)alloc(0xc);
    int* p = &n->val;
    if (p) *p = v;
    Node* pv = pos->prev;
    n->next = pos;
    n->prev = pv;
    pv->next = n;
    pos->prev = n;
}
struct W {
    char pad[0x14];
    Ter* t;
    void Flood(int start, int a2, float h, List* a4, List* a5, List* a6);
};
#pragma code_seg(".text$0073DFF0")
void W::Flood(int start, int a2, float h, List* a4, List* a5, List* a6)
{
    clearl(a4);
    clearl(a6);
    Set set;
    float minH = h;
    if (t->cells[start].z <= h)
    {
        pushb(a4->head, start);
    }
    for (Node* it = a4->head->next; it != a4->head; it = it->next)
    {
        start = it->val;
        float h0 = t->cells[start].z;
        if (h0 <= h)
        {
            int a, b;
            t->f28(start, &a, &b);
            unsigned char flags = t->GetNb(a, b);
            unsigned char mask = 1;
            for (int i = 0; i < 8; i++, mask <<= 1)
            {
                if (mask & flags)
                {
                    int n = t->offs[i] + start;
                    float h1 = t->cells[n].z;
                    if (h0 < h1)
                    {
                        int c, d;
                        t->f28(n, &c, &d);
                        unsigned char f2 = t->GetNb(c, d);
                        if (((char)(1 << i) & f2) && t->cells[t->offs[i] + n].z < h1)
                        {
                            Node* hd = a6->head;
                            Node* p = hd->next;
                            while (p != hd && p->val != n)
                                p = p->next;
                            if (p == hd)
                                pushb(hd, n);
                            if (h0 < minH)
                                minH = h0;
                            continue;
                        }
                    }
                    TNode* th = set.head;
                    TNode* y = th;
                    TNode* x = th->parent;
                    while (x)
                    {
                        if (x->key >= n) { y = x; x = x->left; }
                        else x = x->right;
                    }
                    if (y == th || n < y->key)
                    {
                        pushb(a4->head, n);
                        int ret[2];
                        set.ins(ret, &n);
                    }
                }
            }
        }
        else
        {
            pushb(a5->head, start);
        }
    }
}
#pragma code_seg()
// submitted: pilot1-b; model claude-opus-5-5
// fixes-bug: best draft calls GetNb(a2, b) with uninitialised b before the f28 call that produces its arguments (orig: f28(cur,&a,&b) then GetNb(a,b)), inserts an uninitialised nb_s1 into the set instead of n, and its goto skips mask<<=1 on the a6 path (orig continues to i++/mask<<=1)
// improves: 0073DFF0
