//@@block 004A0670
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Occ684 { V1 virtual void AddRef(); V4 V4 virtual void GetBounds(float*,float*); };
struct Filter684 { V1 V1 V1 virtual char Test(Occ684*); };
struct Lock684 { V1 virtual void Lock(); virtual void Unlock(); };
struct Node684 { Node684* next; Node684* prev; unsigned val; };
struct Row684 { Node684*** cells; W_prmw<int> a; int b; };
struct Out684 { Node684* head; int Push(void*); };
struct Alloc684 {  V1 V1 V1 virtual Node684* Alloc(int); };
struct Svc684 { V4 V1 virtual void Get(unsigned,unsigned,void*); };
struct AutoRef684 { void* p; char Dtor(); };
struct Set684 { int a; W_prmw<int> b; int* first; int* last; char Has(Occ684*); };
extern Alloc684* DAT_00b207e4;
Svc684* FUN_008793ec();
void* FUN_009eeb70(void*,void*,int);
char __stdcall FUN_0049d8b0(float*,float*,float*,float*);
__forceinline int* Copy684(int* f, int* l, int* d)
{
    if (f == l) return d;
    int n = (char*)l - (char*)f;
    return (int*)((char*)FUN_009eeb70(d, f, n) + n);
}
struct Grid684 {
    V4 V4 V4 V1 V1 V1 virtual void GetCell(float,float,int*,int*);
    char pad4[8];
    char ready;
    char padd[7];
    Lock684 lock;
    char pad18[4];
    float x1c;
    float x20;
    char pad24[0x14];
    Row684* grid;
    char pad3c[8];
    Set684 set;
    char pad54[0x24];
    int x74[4];
    char pad84[10];
    int x8c[4];
    void Clamp(int*,int*,int*,int*);
    bool Query(Out684*,float*,float*,Filter684*,unsigned);
};
#pragma code_seg(".text$004A0670")
bool Grid684::Query(Out684* out, float* pmin, float* pmax, Filter684* filter, unsigned maxCount)
{
    bool ret = 0;
    Lock684* lk = &lock;
    unsigned count;
    float mn[3];
    float mx[3];
    float bb0[3];
    float bb1[3];
    char f;
    int row1, row2, col2;
    lk->Lock();
    if (ready)
    {
        count = 0;
        if (maxCount == 0)
        {
            lk->Unlock();
            return 0;
        }
        if (pmin)
        {
            mn[1] = pmin[1];
            mn[2] = pmin[2];
            mn[0] = pmin[0];
        }
        else
        {
            mn[0] = 0.0f;
            mn[1] = -3.4028235e38;
            mn[2] = 0.0f;
        }
        if (pmax)
        {
            mx[0] = pmax[0];
            mx[1] = pmax[1];
            mx[2] = pmax[2];
        }
        else
        {
            mx[1] = 3.4028235e38f;
            mx[0] = x1c;
            mx[2] = x20;
        }
        GetCell(mn[0], mn[2], &row1, (int*)&pmax);
        GetCell(mx[0], mx[2], &row2, &col2);
        float* c_255 = pmax;
        Clamp(&row1, (int*)&pmax, &row2, &col2);
        if (row1 == row2 && *(int*)&pmax == col2)
        {
            Node684** cell = grid[row1].cells[*(int*)&pmax];
            if (cell != 0)
            {
                Node684* head = *cell;
                Node684* it = head->next;
                if (it != head)
                {
                    do
                    {
                        it = it->next;
                        Occ684* occ = (Occ684*)(it->val & 0xfffffffe);
                        pmin = (float*)occ;
                        Filter684* c_631 = *(Filter684* volatile*)&filter;
                        if (!c_631 || c_631->Test(occ))
                        {
                            occ->GetBounds(bb0, bb1);
                            if (FUN_0049d8b0(mx, bb0, mn, bb1))
                            {
                                out->Push(&pmin);
                                occ->AddRef();
                                count++;
                                if (count >= maxCount)
                                {
                                    break;
                                }
                            }
                        }
                    }
                    while (head != it);
                }
            }
            ret = 1;
        }
        else
        {
            int r;
            for (r = row1; r <= row2; r++)
            {
                int c;
                c = *(int*)&pmax;
                while (c <= col2)
                {
                    Node684** cell = grid[r].cells[c];
                    ++c;
                    if (cell)
                    {
                        Node684* head = *cell;
                        Node684* volatile first = head->next;
                        if (first != head)
                        {
                            Node684* n;
                            n = first;
                            if (n != head)
                            {
                                do
                                {
                                    unsigned v = n->val;
                                    f = (char)v & 1;
                                    Occ684* occ = (Occ684*)(v & 0xfffffffe);
                                    if (!f && !(set.Has(occ)))
                                    {
                                        continue;
                                    }
                                    if (filter)
                                    {
                                        if (filter->Test(occ) == 0)
                                        {
                                            continue;
                                        }
                                    }
                                    occ->GetBounds(bb0, bb1);
                                    if (!(bb0[0] >= mx[0] || mn[0] >= bb1[0] || bb0[1] >= mx[1] || mn[1] >= bb1[1] || bb0[2] >= mx[2] || mn[2] >= bb1[2]))
                                    {
                                        occ->AddRef();
                                        Node684* h = out->head;
                                        Alloc684* a = DAT_00b207e4;
                                        if (!a)
                                        {
                                            float* c_354 = *(float* volatile*)&pmin;
                                            pmin = (float*)a;
                                            Svc684* s = FUN_008793ec();
                                            if (s)
                                            {
                                                s->Get(0x3ae4bea3, 0x3ae4beab, &pmin);
                                            }
                                            DAT_00b207e4 = (Alloc684*)pmin;
                                            ((AutoRef684*)&pmin)->Dtor();
                                            a = DAT_00b207e4;
                                        }
                                        Node684* nn = a->Alloc(0xc);
                                        unsigned* pv = &nn->val;
                                        if (pv)
                                        {
                                            *pv = (unsigned)occ;
                                        }
                                        Node684* pr = h->prev;
                                        nn->prev = pr;
                                        nn->next = h;
                                        pr->next = nn;
                                        h->prev = nn;
                                        count++;
                                        if (count >= maxCount)
                                        {
                                            goto done;
                                        }
                                    }
                                    n = n->next;
                                }
                                while (n != head);
                            }
                        }
                    }
                }
            }
            done:
            {
                pmax = (float*)(x74);
                {
                    int* d = x8c;
                    d[0] = pmax[0];
                    d[1] = pmax[1];
                    {
                        int* c_355 = d;
                        c_355[3] = pmax[3];
                    }
                    d[2] = pmax[2];
                }
            }
            set.a = 0;
            set.b = 0;
            ret = 1;
            set.last = Copy684(set.last, set.last, set.first);
        }
    }
    lk->Unlock();
    return ret;
}
#pragma code_seg()
