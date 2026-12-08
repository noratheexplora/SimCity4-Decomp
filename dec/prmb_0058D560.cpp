//@@block 0058D560
typedef unsigned int uint;
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern "C" int tolower(int);
void rzfree(void* p);
struct Str3 {
    char* b; char* e; char* c;
    void Assign(const char* s, const char* t);
    void Ctor1(const char* s, const char* t, void* tag);
    void Ctor2(const char* s, const char* t, void* tag);
};
void TransformLower(char* b, char* e, char* d, int (*f)(int));
struct Arg { char pad[4]; int id; };
struct Rec6c { Str3 s; int t; char pad[0x58]; int m68; };
struct Rec18 { uint flags; Str3 s; char pad[4]; int val; };
struct Desc {
    char p0[8];
    Rec6c* rb; Rec6c* re; Rec6c* rc;
    Rec18* fb; Rec18* fe; Rec18* fc;
    char p1[0xc];
    char* nb; char* ne; char* nc;
    void Assign(Arg* a);
};
struct MNode { char pad[0x10]; int val; };
struct Map { char pad[0x20]; MNode* Find(const void* k); };
struct Pair { Str3 k; int v; int _pad_prm[2]; };
struct Sub { char pad[0x10]; int size; void Resize(int n); void Insert(void* ret, Pair* p); };
struct DVec { Desc* b; Desc* e; Desc* c; void Resize(int n); };
struct S {
    char p0[4];
    Sub sub;
    DVec dv;
    Map m24, m44, m64, m84, ma4;
    Map* mc4;
    char pad[0x44];
    Str3 name;
    int Lookup(Str3* s, int id);
    void Add(const char* s, Arg* a);
};
#pragma code_seg(".text$0058D560")
void S::Add(const char* s, Arg* a)
{
    Str3* nm = &name;
    uint fl;
    nm->Assign(s, s + strlen(s));
    char* c_79 = *(char* volatile*)&name.e;
    TransformLower(nm->b, c_79, nm->b, tolower);
    {
        Str3 tmp;
        tmp.b = 0;
        tmp.e = 0;
        tmp.c = 0;
        char* volatile nb = nm->b;
        tmp.Ctor1(nb, nb + strlen(nb), &s);
    }
    Str3 tmp_s2;
    int idx = Lookup(&tmp_s2, a->id);
    if (tmp_s2.b != 0)
    {
        rzfree(tmp_s2.b);
    }
    Str3 tmp_s1;
    if (idx < 0)
    {
        Sub *sb;
        idx = dv.e - dv.b;
        dv.Resize(idx + 1);
        {
            Pair p;
            p.k.b = 0;
            p.k.e = 0;
            p.k.c = 0;
            p.k.Ctor2(nm->b, nm->e, &s);
            sb = &sub;
            p.v = idx;
        }
        sb->Resize(sb->size + 1);
        {
            Pair p_s1;
            sb->Insert(&tmp_s1, &p_s1);
            if (p_s1.k.b != 0)
            {
                rzfree(p_s1.k.b);
            }
        }
    }
    Desc* d = &dv.b[idx];
    d->Assign(a);
    if (d->nb != d->ne)
    {
        char* c_13 = d->nb;
        TransformLower(c_13, d->ne, c_13, tolower);
    }
    Rec6c* r = d->rb;
    if (r != d->re)
    {
        do
        {
            if (r->m68 < 0)
            {
                char* w = r->s.b;
                char* e = r->s.e;
                char* q = w;
                if (q != e)
                {
                    do
                    {
                        *w = (char)tolower(*q);
                        ++w;
                        q++;
                    }
                    while (q != e);
                }
                Map* m;
                int t = r->t;
                MNode* f;
                if (t == 0)
                {
                    m = &m24;
                    goto lookup;
                }
                if (t == 0x10)
                {
                    f = m44.Find(r);
                    if (f != 0)
                    {
                        r->m68 = f->val;
                    }
                }
                else
                {
                    if (t == 1)
                    {
                        f = m64.Find(r);
                        if (0 != f)
                        {
                            r->m68 = f->val;
                        }
                    }
                    else
                    {
                        if (t == 2)
                        {
                            r->m68 = 0;
                        }
                        else
                        {
                            if (t >= 3 && t <= 0xf)
                            {
                                lookup:
                                m = &mc4[t - 3];
                                f = m->Find(r);
                                if (f != 0)
                                {
                                    r->m68 = f->val;
                                }
                            }
                        }
                    }
                }
            }
            r++;
        }
        while (r != d->re);
    }
    Rec18* p2 = d->fb;
    if (p2 != d->fe)
    {
        do
        {
            char* w = p2->s.b;
            char* e = p2->s.e;
            char* c_464 = *(char* volatile*)&w;
            char* q = c_464;
            if (q != e)
            {
                do
                {
                    *w = (char)tolower(*q);
                    q++;
                    w++;
                }
                while (q != e);
            }
            fl = p2->flags;
            MNode* f;
            if (fl & 1)
            {
                f = m84.Find(&p2->s);
                if (f != 0)
                {
                    p2->val = f->val;
                }
            }
            else
            {
                if (((fl >> 2) & 1) || ((fl >> 3) & 1))
                {
                    f = ma4.Find(&p2->s);
                    if (f != 0)
                    {
                        p2->val = f->val;
                    }
                }
            }
            p2++;
        }
        while (p2 != d->fe);
    }
}
#pragma code_seg()
