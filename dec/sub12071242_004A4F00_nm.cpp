//@@block 004A4F00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct City845o { V1 virtual void AddRef(); V1 V1 V1 virtual void GetPos(int *, int *); V1 virtual void GetSize(int *, int *); };
struct AR845o { City845o *p; };
void *FUN_005e55e0(unsigned);
struct HN845o { HN845o *next; int x; int z; AR845o *val; };
struct Pair845o { int x; int z; AR845o *val; Pair845o(int a, int b, AR845o *v) : x(a), z(b), val(v) {} };
struct HM845o { int f0; HN845o **b; HN845o **e; Pair845o *Insert_004a4ad0(Pair845o *); };
struct Reg845o { void InsertCity(City845o *c); };
#pragma code_seg(".text$004A4F00")
void Reg845o::InsertCity(City845o *c)
{
    int px, pz;
    c->GetPos(&px, &pz);
    int h;
    int w;
    c->GetSize(&w, &h);
    AR845o *ar;
    AR845o *m = (AR845o *)FUN_005e55e0(4);
    if (m)
    {
        m->p = c;
        c->AddRef();
        ar = m;
    }
    else
        ar = 0;
    for (int i = 0; i < w; ++i)
    {
        HM845o *hm = (HM845o *)((char *)this + 0x50);
        for (int j = 0; j < h; j++)
        {
            int x = px + i;
            int y = j + pz;
            HN845o *n = hm->b[(((x & 0xf) << 4) | (y & 0xf)) % (unsigned)(hm->e - hm->b)];
            for (; n; n = n->next)
                if (n->x == x && n->z == y)
                    break;
            AR845o **slot;
            if (!n)
            {
                Pair845o pr(x, y, 0);
                slot = &hm->Insert_004a4ad0(&pr)->val;
            }
            else
                slot = &n->val;
            *slot = ar;
        }
    }
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
// fixes-bug: best draft adds pz into the inner loop counter j and truncates z to char; key y=j+pz is a separate value
// improves: 004A4F00
