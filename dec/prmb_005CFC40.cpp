//@@block 005CFC40
struct Rnd5C { int RandomSint32RangeUniform(int, int); };
extern Rnd5C g_b22fb0;
extern int g_b22f58;
struct PS5C { int id; float w, d; };
extern PS5C* g_b22fa0;
struct LRI5C { char state; bool useLinear; char b26; int* begin; int* end; int* cap; int n; int idx; int cur; int step; void Reset(int); };
struct LN5C { LN5C* next; LN5C* prev; int val; };
struct List5C { LN5C* head; };
void* __cdecl Alloc5C(unsigned);
void __cdecl Free5C(void*);
inline void* operator new(unsigned int, void* p) { return p; }
struct cSC4ConstructionOccupant {
    char p0[0x12b]; List5C* m12c;
    bool CreateAndPlaceProp(const float*, int, int*, int);
    void AddRoofProps(const float*);
};
#pragma code_seg(".text$005CFC40")
void cSC4ConstructionOccupant::AddRoofProps(const float* r)
{
    int count = g_b22fb0.RandomSint32RangeUniform(0, 1);
    float area = (r[3] - r[0]) * (r[5] - r[2]);
    if (area > 256.0)
    {
        count++;
        if (area > 1024.0f)
        {
            count++;
        }
    }
    if (count == 0)
    {
        return;
    }
    unsigned placed;
    do
    {
        LRI5C it;
        placed = false;
        it.state = 1;
        it.begin = 0;
        it.end = 0;
        it.cap = 0;
        it.idx = 0;
        it.cur = 0;
        it.step = 1;
        it.useLinear = false;
        it.n = g_b22f58;
        it.b26 = 1;
        it.Reset(1);
        float w = r[3] - r[0];
        float d = r[5] - r[2];
        int idx = it.idx;
        int cur = it.cur;
        for (;;)
        {
            if (it.state == 2)
            {
                break;
            }
            top:
            int i;
            if (!*(volatile bool*)&it.useLinear)
            {
                if (idx >= it.end - it.begin)
                {
                    break;
                    it.state = 2;
                }
                i = it.begin[idx];
            }
            else
            {
                if (idx >= it.n)
                {
                    it.state = 2;
                    break;
                }
                cur = (cur + it.step) % it.n;
                i = cur;
            }
            idx++;
            PS5C* p = &g_b22fa0[i];
            if (w > p->w && d > p->d)
            {
                placed = true;
                count--;
                int prop;
                int* a_70 = &prop;
                if (CreateAndPlaceProp(r, i, a_70, 0))
                {
                    LN5C* h = m12c->head;
                    LN5C* n = (LN5C*)Alloc5C(0xc);
                    new (&n->val) int(prop);
                    LN5C* c_71 = *(LN5C* volatile*)&h->prev;
                    n->next = h;
                    n->prev = c_71;
                    c_71->next = n;
                    h->prev = n;
                }
            }
            goto top;
            if (placed)
            {
                break;
            }
        }
        if (it.begin)
        {
            Free5C(it.begin);
        }
    }
    while (count != 0 && placed);
}
#pragma code_seg()
