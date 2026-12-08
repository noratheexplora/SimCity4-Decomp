//@@block 0045D9D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(align(8)) LotRandom { char d[0x18]; void Ctor(int seed); unsigned Uniform(unsigned n); };
struct LotElem { unsigned char type; char flags; char pad[0x22]; unsigned id; char pad2[0xc]; };
struct LotElems { LotElem* b; LotElem* e; };
struct LotBoxOut { unsigned a, b, c, d; };
struct LotSpawned { V16 V4 V4 V4 virtual void SetId(unsigned id); };
struct LotOccList { unsigned* b; unsigned* e; unsigned* c; };
struct LotNode { LotNode* next; unsigned id; };
struct LotSet {
    char h; LotNode** b; LotNode** e; LotNode** c; unsigned n;
    void Init(unsigned);
    void Resize(unsigned);
    void Insert(void* ret, unsigned* key);
    void Clear();
};
struct LotThing { V4 V4 virtual void* GetOcc(); V4 V1 virtual void GetBox(LotBoxOut*); };
struct LotOcc { V16 V4 V1 V1 V1 virtual LotElems* Elems(); };
struct LotListNode { LotListNode* next; void* prev; LotThing* val; };
struct LotOwner { LotListNode* head; void* m4; };
struct LotIter { LotListNode* cur; LotOwner* owner; };
struct LotOwnerList { void Remove(LotIter** it); };
struct LotA { V4 V4 V4 V1 V1 V1 virtual LotIter* Begin(); };
typedef void (*LotCb)();
struct LotQuery { V16 V16 V4 V4 V4 V1 V1 virtual void Walk(LotCb cb, LotSet* s, unsigned* a, unsigned* b, int f); };
struct LotCollect { V16 V4 V4 V1 V1 V1 virtual void Get(LotElem* e, LotOccList* out); };
struct LotPlace { V16 V16 V4 V1 V1 V1 virtual void Place(LotThing* t, void* occ, LotElem* e, unsigned* p, unsigned* r); };
struct LotMaker1 { V16 V4 V4 V1 V1 virtual LotSpawned* Make(unsigned id, unsigned* p, unsigned r); };
struct LotMaker4 { V16 V1 virtual LotSpawned* Make(unsigned id, unsigned* p, int r); };
struct LotSvc {
    V16 V16 V1
    virtual LotA* s33();
    virtual LotQuery* s34();
    virtual LotMaker1* s35();
    V1
    virtual LotCollect* s37();
    V16 V4 V1
    virtual LotMaker4* s59();
    V16 V1 V1 V1
    virtual LotPlace* s79();
};
struct LotSched { V4 V4 V1 V1 V1 virtual void Add(LotCb cb, LotSched* self); };
extern LotSvc* DAT_00b43cec;
extern LotSched* DAT_00b43d58;
extern unsigned DAT_00b214f4;
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_005e5620(void*);
void FUN_0045d5e0();
void FUN_0045d310();
__forceinline LotNode* LotFind(LotSet* s, unsigned id)
{
    LotNode* n = s->b[id % (unsigned)(s->e - s->b)];
    for (; n; n = n->next)
        if (n->id == id)
            break;
    return n;
}
#pragma code_seg(".text$0045D9D0")
void FUN_0045d9d0()
{
    void *occ;
    unsigned p[3];
    LotA* a = DAT_00b43cec->s33();
    LotQuery* query = DAT_00b43cec->s34();
    LotMaker4* maker4 = DAT_00b43cec->s59();
    LotCollect* collect = DAT_00b43cec->s37();
    LotPlace* place = DAT_00b43cec->s79();
    LotMaker1* maker1 = DAT_00b43cec->s35();
    LotRandom rnd;
    LotSet set;
    rnd.Ctor(-1);
    LotIter* it = a->Begin();
    LotIter** c_484 = *(LotIter** volatile*)&it;
    if (c_484)
    {
        if (it->owner && it->cur != it->owner->head)
        {
            do
            {
                LotListNode* node = it->cur;
                it->cur = node->next;
                LotThing* thing = node->val;
                occ = thing->GetOcc();
                LotElems* elems = ((LotOcc*)occ)->Elems();
                if (!occ)
                {
                    continue;
                }
                LotElem* end = elems->e;
                set.b = 0;
                set.e = 0;
                set.c = 0;
                set.n = 0;
                set.Init(100);
                set.Resize(elems->e - elems->b);
                LotElem* e;
                for (e = elems->b; e != end; e++)
                {
                    switch (e->type)
                    {
                        case 1:
                        case 4:
                        if (!(e->flags & 1))
                        {
                            char ret[8];
                            LotSet c_429 = set;
                            set.Resize(c_429.n + 1);
                            set.Insert(ret, &e->id);
                        }
                        break;
                    }
                }
                LotBoxOut box;
                thing->GetBox(&box);
                unsigned bmin[2], bmax[2];
                bmin[0] = box.a;
                bmin[1] = box.b;
                bmax[0] = box.c;
                bmax[1] = box.d;
                query->Walk(FUN_0045d5e0, &set, bmin, bmax, 0);
                e = elems->b;
                if (e != end)
                {
                    do
                    {
                        if (LotFind(&set, e->id))
                        {
                            unsigned r;
                            p[2] = DAT_00b214f4;
                            place->Place(thing, occ, e, p, &r);
                            p[0] = DAT_00b214f4;
                            p[1] = DAT_00b214f4;
                            LotOccList v;
                            v.b = 0;
                            v.e = 0;
                            v.c = 0;
                            collect->Get(e, &v);
                            if (v.b != v.e)
                            {
                                unsigned a_442 = v.e - v.b;
                                {
                                    unsigned id = v.b[rnd.Uniform(a_442)];
                                    if (id)
                                    {
                                        char t = e->type;
                                        LotSpawned* s;
                                        if (t == 1)
                                        {
                                            s = maker1->Make(id, p, r);
                                        }
                                        else
                                        {
                                            if (4 == t)
                                            {
                                                s = maker4->Make(id, p, 0);
                                            }
                                            else
                                            {
                                                goto freev;
                                            }
                                        }
                                        if (s)
                                        {
                                            s->SetId(e->id);
                                        }
                                    }
                                }
                            }
                            freev:
                            if (v.b)
                            {
                                FUN_0090cf63(v.b);
                            }
                        }
                        e++;
                    }
                    while (e != end);
                }
                set.Clear();
                if (set.b)
                {
                    FUN_0090cf63(set.b);
                }
            }
            while (it->owner && it->cur != it->owner->head);
        }
        if (it->owner)
        {
            LotIter* self = it;
            ((LotOwnerList*)((char*)it->owner + 4))->Remove(&self);
        }
        FUN_005e5620(it);
        DAT_00b43d58->Add(FUN_0045d310, DAT_00b43d58);
    }
}
#pragma code_seg()
