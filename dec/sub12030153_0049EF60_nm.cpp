//@@block 0049EF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
typedef unsigned char byte;
void* opnew(unsigned int n);
void* rzalloc(unsigned int n);
struct Occ {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual void s3();
    V1 V1
    virtual int s6();
    V1 V1 V1
    virtual void Bounds(float* a, float* b);
    V4
    virtual void s15(uint a, uint b);
    V4 V4 V1 V1
    virtual void GetRect(byte* r);
    V1 V1
    virtual void s29(int a);
    V1 V1
    virtual char s32(int a);
};
struct Lock { V1 virtual void Enter(); virtual void Leave(); };
struct Nd { Nd* next; Nd* prev; uint val; };
struct OList { Nd* head;
    Nd* begin() { return head->next; }
    Nd* insert(Nd* pos, const uint& v) {
        Nd* nn = (Nd*)rzalloc(0xc);
        uint* pv = &nn->val;
        if (pv) *pv = v;
        Nd* pr = pos->prev;
        nn->next = pos; nn->prev = pr; pr->next = nn; pos->prev = nn;
        return nn;
    }
    void push_front(const uint& v) { insert(begin(), v); }
};
struct Row { OList** b; OList** e; OList** c; };
struct Grid {
    V4 V4 V4 V1 V1 V1
    virtual void GetCell(float x, float z, int* a, int* b);
    char pad[0x10];
    Lock lock;
    char p2[0x20];
    Row* rows;
    void Cell2(float x, float z, byte* a, byte* b);
    bool Add(Occ* o, uint a2);
};
#pragma code_seg(".text$0049EF60")
bool Grid::Add(Occ* o, uint a2)
{
    byte rect[4];
    char r = 0;
    uint guard = 0;
    char result;
    result = 0;
    if (((o != 0)) && ((!o->s32(1))))
    {
        Lock* lk = &lock;
        lk->Enter();
        {
            Occ* c_79 = o;
            c_79->AddRef();
            c_79->s3();
            if (c_79->s6())
            {
                char first = 1;
                {
                    float mn[3];
                    {
                        float mx[3];
                        c_79->Bounds(mn, mx);
                        if (mx[0] - mn[0] > 1.0f)
                        {
                            mn[0] = mn[0] + 0.1f;
                            mx[0] = mx[0] - 0.1f;
                        }
                        if (mx[2] - mn[2] > 1.0f)
                        {
                            mn[2] = mn[2] + 0.1f;
                            mx[2] = mx[2] - 0.1f;
                        }
                        int ox;
                        int oz;
                        {
                            int* a_35 = &ox;
                            int* a_140 = &oz;
                            float a_167 = mn[0];
                            float a_185 = mn[2];
                            GetCell(a_167, a_185, a_35, a_140);
                        }
                        rect[0] = (byte)ox;
                        rect[1] = (byte)oz;
                        float a_50 = mx[0];
                        byte* a_109 = &rect[2];
                        Cell2(a_50, mx[2], a_109, &rect[3]);
                    }
                }
                c_79->GetRect(rect);
                char single;
                if (rect[2] <= rect[0] && rect[3] <= rect[1])
                {
                    single = 1;
                }
                else
                {
                    single = 0;
                }
                uint tag = (uint)c_79 + (byte)single;
                int i = rect[0];
                while (i <= (int)rect[2])
                {
                    for (int j = rect[1]; j <= (int)rect[3]; j++)
                    {
                        Row* c_67 = rows;
                        {
                            OList* l = c_67[i].b[j];
                            if (l == 0)
                            {
                                l = (OList*)opnew(4);
                                if (l != 0)
                                {
                                    guard |= 1;
                                    l->head = 0;
                                    {
                                        Nd* h = (Nd*)rzalloc(0xc);
                                        h->next = h;
                                        h->prev = h;
                                        l->head = h;
                                    }
                                }
                                else
                                {
                                    l = 0;
                                }
                                Row* c_41 = rows;
                                c_41[i].b[j] = l;
                                if (guard & 1)
                                {
                                    guard &= ~1;
                                }
                                if (l == 0)
                                {
                                    continue;
                                }
                            }
                            if (first != 0)
                            {
                                Nd* q = l->head->next;
                                first = 0;
                                if (q != l->head)
                                {
                                    do
                                    {
                                        if ((uint)c_79 == (q->val & ~1))
                                        {
                                            break;
                                        }
                                        else
                                        {
                                            q = q->next;
                                        }
                                    }
                                    while (q != l->head);
                                    if (q != l->head)
                                    {
                                        goto done;
                                    }
                                }
                            }
                            l->push_front(tag);
                        }
                    }
                ++i;
                }
                result = 1;
                done:
                r = result;
            }
            lk->Leave();
            if (!(!r))
            {
                c_79->s29(1);
                c_79->s15(0x99ef1142, a2);
                return r;
            }
            c_79->Release();
        }
    }
    return r;
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// fixes-bug: best draft never stored nn->next / pos->prev (assigned to local copies), so the list node was not linked
// improves: 0049EF60
