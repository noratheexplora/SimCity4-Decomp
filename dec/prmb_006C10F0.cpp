//@@block 006C10F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct UNode { char p0[4]; UNode* parent; UNode* left; UNode* right; W_prmw<unsigned> key; unsigned short val; };
struct UMap { UNode* head; int size; int cmp; unsigned short* get(unsigned*); };
struct PctMap { UNode* head; int size; unsigned cmp; void erase(UNode*); float* get(unsigned*); };
struct MapVec { UMap* b; UMap* e; UMap* c; __forceinline unsigned size() { return e - b; } };
struct Cfg { char p0[0xc]; MapVec vec; };
struct LotSvc { V16 V16 V4 V1 V1 V1 virtual Cfg* f39(int); };
extern LotSvc* g_lotSvc;
struct IVec { int* b; int* e; int* c; void overflow(int*, int*, char*, int, int); int _pad_prm[15]; };
static __forceinline UNode* nextNode(UNode* it)
{
    UNode* r = it->right;
    if (r != 0) {
        it = r;
        r = it->left;
        while (r != 0) { it = r; r = it->left; }
    } else {
        UNode* p = it->parent;
        while (it == p->right) { it = p; p = p->parent; }
        if (it->right != p)
            it = p;
    }
    return it;
}
struct UIter { UNode* n; };
static __forceinline UIter findKey(PctMap* out, unsigned key)
{
    UIter res;
    UNode* h = out->head;
    UNode* r = h->parent;
    UNode* f = h;
    if (r != 0) {
        do {
            if (r->key >= key) { f = r; r = r->left; }
            else r = r->right;
        } while (r != 0);
    }
    if (f == h || key < f->key)
        f = h;
    res.n = f;
    return res;
}
struct Lot {
    V16 V16 V4 V4 V4 V1 V1 virtual int f46(int);
    char p4[0x54 - 4]; UMap* maps;
    void GetOccupancyByType(PctMap* out);
};
#pragma code_seg(".text$006C10F0")
void Lot::GetOccupancyByType(PctMap* out)
{
    unsigned i = 0;
    if (out->size != 0)
    {
        out->erase(out->head->parent);
        out->head->left = out->head;
        out->head->parent = 0;
        out->head->right = out->head;
        out->size = 0;
    }
    {
        int total = 0;
        IVec counts;
        counts.b = 0;
        counts.e = 0;
        long a_49 = f46(1);
        counts.c = 0;
        Cfg* cfg = g_lotSvc->f39(a_49);
        MapVec* mv = &cfg->vec;
        if (mv->size() != 0)
        {
            int zero = 0;
            int off = 0;
            char tag;
            int zero_s1;
            do
            {
                int* end = counts.e;
                if (counts.c != end)
                {
                    if (end != 0)
                    {
                        *end = 0;
                    }
                    counts.e = end + 1;
                }
                else
                {
                    counts.overflow(end, &zero_s1, &tag, 1, 1);
                }
                UMap* m = (UMap*)((char*)mv->b + off);
                UNode* it = m->head->left;
                int cnt = 0;
                if (it != m->head)
                {
                    do
                    {
                        unsigned key = it->key;
                        ++cnt;
                        unsigned short val = it->val;
                        ((UMap*)((char*)maps + off))->get(&key);
                        counts.b[i] += val;
                        it = nextNode(it);
                    }
                    while (it != m->head);
                }
                counts.b[i] /= cnt;
                off += 0xc;
                ++i;
                total += counts.b[i];
            }
            while (i < mv->size());
            if (total > 0)
            {
                UMap* data = mv->b;
                off = 0;
                unsigned j = 0;
                MapVec* c_221 = *(MapVec* volatile*)&mv;
                if (c_221->size() != 0)
                {
                    int* cp = counts.b;
                    do
                    {
                        UNode* it = ((UMap*)((char*)data + off))->head;
                        UNode* cur = it->left;
                        data = c_221->b;
                        if (cur != it)
                        {
                            do
                            {
                                unsigned key = cur->key;
                                UMap* c_268 = maps;
                                unsigned short* pv = ((UMap*)((char*)c_268 + off))->get(&key);
                                float share = ((float)*cp / (float)total) * ((float)*pv / (float)cur->val);
                                UNode* volatile h = out->head;
                                if (findKey(out, key).n != out->head)
                                {
                                    unsigned* a_48 = &key;
                                    float* p = out->get(a_48);
                                    *p += share;
                                }
                                else
                                {
                                    float* p = out->get(&key);
                                    *(int*)p = *(int*)&share;
                                }
                                cur = nextNode(cur);
                            }
                            while (cur != ((UMap*)((char*)data + off))->head);
                        }
                        ++j;
                        off += 0xc;
                        ++cp;
                    }
                    while (j < c_221->size());
                }
            }
            if (counts.b != 0)
            {
                FUN_0090cf63(counts.b);
            }
        }
    }
}
#pragma code_seg()
