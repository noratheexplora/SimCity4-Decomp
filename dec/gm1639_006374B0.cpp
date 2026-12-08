//@@block 006374B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Alloc { V1 V1 V1 virtual void* Allocate(uint); virtual void Free(void*); };
struct Fw { V4 V1 virtual void Get(uint, uint, void*); };
extern Alloc* DAT_00b207e4;
Fw* FUN_008793ec();
struct SP { void* p; void FUN_00411870(); };
struct LNode_ { LNode_* next; LNode_* prev; };
struct List { LNode_* head; void FUN_00413e60(); void FUN_00413fe0(); };
struct Q { V4 V4 V1 virtual char s9(int); };
struct Rc { V1 V1 virtual void Release(); };
struct Occ { virtual void QI(uint, Q**); V1 virtual void Release(); };
struct Grid44 { V4 V4 V4 virtual float s12(uint); };
struct Map4c { V16 V4 V4 V1 V1 virtual void s26(uint, uint, void*, float*); };
struct Map48 { V16 V16 virtual char s32(Occ**, uint, uint, int); };
struct HNode { HNode* next; uint key; };
extern int DAT_00aa8a7c[4];
extern int DAT_00aa8a8c[4];
static __forceinline Alloc* GetAlloc(void** sp) {
    Alloc* a = DAT_00b207e4;
    if (a == 0) {
        *sp = 0;
        Fw* f = FUN_008793ec();
        if (f) f->Get(0x3ae4bea3, 0x3ae4beab, sp);
        DAT_00b207e4 = (Alloc*)*sp;
        ((SP*)sp)->FUN_00411870();
        a = DAT_00b207e4;
    }
    return a;
}
struct Tool;
struct HIt { HNode* cur; Tool* ht; HIt(HNode* c, Tool* h) : cur(c), ht(h) {} bool operator==(const HIt& o) const { return cur == o.cur; } };
struct Tool {
    char p0[0x44]; Grid44* g44; Map48* m48; Map4c* m4c; char p1[0xa8 - 0x50]; HNode** b; HNode** e;
    char p2[0x240 - 0xb0]; uint w; uint h; uint div; char p3[0x360 - 0x24c]; int f360; int f364;
    __forceinline HIt Find(uint key) {
        HNode* n;
        for (n = b[key % (uint)(e - b)]; n && n->key != key; n = n->next) {}
        return HIt(n, this);
    }
    __forceinline HIt End() { return HIt(0, this); }
    void FUN_006374b0(uint v, float* out, char* flag);
};
#pragma code_seg(".text$006374B0")
void Tool::FUN_006374b0(uint v, float* out, char* flag)
{
    LNode_* head;
    float ht;
    int tmp;
    int off;
    uint x = v % div;
    uint z = v / div;
    *flag = 0;
    *out = g44->s12(v);
    m4c->s26(x, z, &tmp, &ht);
    if (ht == 0.0f)
    {
        *flag = 1;
        return;
    }

    {
        void* sp;
        head = (LNode_*)GetAlloc(&sp)->Allocate(0xc);
    }
    head->next = head;
    head->prev = head;
    {
        List lst;
        lst.head = head;
        for (off = 0; off < 0x10; off += 4)
        {
            uint cx =*(int*)((char*)DAT_00aa8a8c + off) + x;
            uint cz = *(int*)((char*)DAT_00aa8a7c + off) + z;
            if (cx < w)
            {
                if (cz < h)
                {
                    uint key = (cz << 16) + cx;
                    if (Find(key) == End())
                    {
                        Occ* oc = 0;
                        if (m48->s32(&oc, cx, cz, f364))
                        {
                            Q* q = 0;
                            oc->QI(0xa821ef94, &q);
                            if (q->s9(f360))
                            {
                                *flag = 1;
                                if (q)
                                {
                                    ((Rc*)q)->Release();
                                }
                                if (oc)
                                {
                                    oc->Release();
                                }
                                lst.FUN_00413fe0();
                                return;
                            }
                            if (q)
                            {
                                ((Rc*)q)->Release();
                            }
                        }
                        if (oc)
                        {
                            oc->Release();
                        }
                    }
                }
            }
        }
        lst.FUN_00413e60();
    }
    {
        void* sp2;
        GetAlloc(&sp2)->Free(head);
    }
    return;
}
#pragma code_seg()


