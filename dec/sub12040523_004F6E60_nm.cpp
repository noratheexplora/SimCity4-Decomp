//@@block 004F6E60
#pragma intrinsic(sqrt)
extern "C" double __fastcall sqrt(double);
struct V3 { float x, y, z;
    __forceinline V3() {}
    __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline void Set(float a, const float &b, float c) { x = a; y = b; z = c; }
    __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3& operator+=(const V3& o) { x = x + o.x; y = y + o.y; z = o.z + z; return *this; }
};
__forceinline V3 operator*(const V3& v, float s) { return V3(v.x * s, v.y * s, v.z * s); }
struct Cell { V3 v; int n; };
struct LNode { LNode* next; LNode* prev; V3* data; };
struct PList { char p0[0x1c]; LNode* head; int count; char p1[0xc]; int total; };
struct Lock { virtual void v0(); virtual void Enter(); virtual void Leave(); };
struct CellVec { Cell* b; Cell* e; Cell* c; void Grow(unsigned n); unsigned size() const { return e - b; } };
struct PointGrid {
    char p0[0x44]; Lock lock; char p1[0x40]; CellVec cells;
    char Collect(PList* list, float* r, V3* out, int* count, int* total, char clip);
};
#pragma code_seg(".text$004F6E60")
char PointGrid::Collect(PList* list, float* r, V3* out, int* count, int* total, char clip)
{
    Lock* lk = &lock;
    lk->Enter();
    int n = list->count;
    if (n == 0)
    {
        *count = 0;
        *total = 0;
        lk->Leave();
        return 0;
    }
    *total = list->total;
    int maxc = *count;
    if (n <= maxc)
    {
        *count = 0;
        LNode* head = list->head;
        for (LNode* it = head->next; it != head; it = it->next)
        {
            V3* p = it->data;
            if (clip)
            {
                float x = p->x;
                float z = p->z;
                if (!(x >= r[0] && z >= r[1] && x <= r[2] && z <= r[3]))
                {
                    continue;
                }
            }
            out[(*count)++] = *p;
        }
        lk->Leave();
        return 1;
    }
    int g = (int)(float)sqrt((double)maxc);
    int gx = (int)((r[2] - r[0]) / (float)g);
    int gy = (int)((r[3] - r[1]) / (float)g);
    int gg = g * g;
    CellVec* v = &cells;
    if ((unsigned)gg > v->size())
    {
        v->Grow(gg);
    }
    int i;
    for (i = 0; i < gg; i++)
    {
        v->b[i].v.Set(0, 0, 0);
        int *ps_n = &v->b[i].n;
        *ps_n = 0;
    }
    LNode* c_212 = list->head;
    for (LNode* it = c_212->next; it != c_212; it = it->next)
    {
        V3* c_249 = *(V3* *)&it->data;
        V3* p = c_249;
        float x = p->x;
        float z = p->z;
        if (clip)
        {
            float* c_240 = r;
            if (!(x >= c_240[0] && z >= c_240[1] && x <= c_240[2] && z <= c_240[3]))
            {
                continue;
            }
        }
        float* c_124 = r;
        int idx = (int)((z - c_124[1]) / gy) * g + (int)((x - c_124[0]) / gx);
        if (idx < gg)
        {
            v->b[idx].v += *p;
            v->b[idx].n++;
        }
    }
    *count = 0;
    int i_s1;
    for (i_s1 = 0; i_s1 < gg; i_s1++)
    {
        if (v->b[i_s1].n != 0)
        {
            Cell* c = &v->b[i_s1];
            float inv = 1.0f / c->n;
            out[i_s1] = c->v * inv;
            ++*count;
        }
    }
    lk->Leave();
    return 1;
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// improves: 004F6E60
