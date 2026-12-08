//@@block 004B6B10
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
void FUN_009dd1d0(const char *);
extern char PTR_FUN_00a80810;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Base1_838 { void *vt; };
struct Str1_838 { char *b, *e, *c; void FUN_00407fa0(const char *f, const char *l, void *a); };
struct RZS1_838 : Base1_838, Str1_838 { unsigned f10; void FUN_0090eac5(); };
struct Ent1_838 { int a, b, c, d; char f; RZS1_838 name; };
struct LN1_838 { LN1_838 *next, *prev; Ent1_838 v; };
struct Out1_838 { LN1_838 *head; void FUN_004b69d0(LN1_838 **src); };
struct TN1_838 { int color; TN1_838 *parent, *left, *right; RZS1_838 key; LN1_838 *list; };
struct IS1_838 { V4 V1 V1 virtual const char *Data(); virtual unsigned Len(); };
struct IK1_838 { V4 V1 virtual IS1_838 *Name(); };
struct Dir1_838 {
    TN1_838 *head;
    TN1_838 *FUN_00662840(RZS1_838 *k);
    bool Read(Out1_838 *out, IK1_838 *k);
};
#pragma code_seg(".text$004B6B10")
bool Dir1_838::Read(Out1_838 *out, IK1_838 *k)
{
    IS1_838 *n;
    if (k)
    {
        n = k->Name();
        unsigned len = n->Len();
        const char *p = n->Data();
        bool al;
        {
            RZS1_838 s;
            s.b = 0;
            s.e = 0;
            s.c = 0;
            s.FUN_00407fa0(p, p + len, &al);
            s.vt = &PTR_FUN_00a80810;
            s.f10 = 0;
            s.FUN_0090eac5();
            RZS1_838 * a_99 = &s;
            TN1_838 *f = FUN_00662840(a_99);
            if (f != head)
            {
                out->FUN_004b69d0(&f->list);
                s.vt = &PTR_FUN_00a80810;
                if (!s.b)
                {
                    return 1;
                }
                FUN_0090cf63(s.b);
                return 1;
            }
            s.vt = &PTR_FUN_00a80810;
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
        }
        return 0;
    }
    TN1_838 *it = head->left;
    while (it != head)
    {
        if (it->right != 0)
        {
            it = it->right;
            while (it->left)
            {
                it = it->left;
            }
        }
        else
        {
            TN1_838 *y = it->parent;
            while (it == y->right)
            {
                it = y;
                y = y->parent;
            }
            if (it->right != y)
            {
                it = y;
            }
        }
        LN1_838 *lh = it->list;
        LN1_838 *e = lh->next;
        while (e != lh)
        {
            LN1_838 * c_204 = e->next;
            LN1_838 *nx = c_204;
            LN1_838 *dh = out->head;
            LN1_838 *nn = (LN1_838 *)FUN_0090cf54(0x30);
            nn->next = dh;
            Ent1_838 *v = &nn->v;
            if (v)
            {
                v->b = e->v.b;
                v->c = e->v.c;
                v->a = e->v.a;
                v->f = e->v.f;
                v->d = e->v.d;
                const Str1_838 *ss = (&e->v.name);
                v->name.b = 0;
                v->name.c = 0;
                v->name.e = 0;
                const char *sb = ss->b;
                unsigned sz = ss->e - sb;
                unsigned np = 0xffffffff;
                const unsigned *m = &sz;
                const char * c_49 = *(const char * volatile*)&sb;
                if (sz >= np)
                {
                    m = &np;
                }
                const unsigned * c_794 = *(const unsigned * volatile*)&m;
                const unsigned * c_129 = *(const unsigned * volatile*)&m;
                int cnt = (int)((c_49 + *c_129) - c_49);
                unsigned cap = cnt + 1;
                if (cap <= np && cap > 0)
                {
                    char *buf = (char *)FUN_0090cf54(cap);
                    RZS1_838 c_98 = v->name;
                    v->name.b = buf;
                    v->name.e = buf;
                    v->name.c = buf + cap;
                }
                else
                {
                    FUN_009dd1d0("basic_string");
                }
                char *d = v->name.b;
                for (; cnt > 0; cnt--)
                {
                    *d++ = *sb++;
                }
                v->name.e = d;
                *d = 0;
                v->name.vt = &PTR_FUN_00a80810;
                v->name.f10 = 0;
            }
            nn->prev = dh->prev;
            dh->prev->next = nn;
            dh->prev = nn;
            e = nx;
        }
    }
    return 1;
}
#pragma code_seg()
