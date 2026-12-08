//@@block 004F31C0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct E5Std {
    Z_prmz<char *> b; Z_prmz<char *> e; Z_prmz<char *> c;
    unsigned char FUN_00408a70(char *, char *, char *);
    void FUN_004089b0(E5Std *, int, int, char *);
};
struct E5Str {
    void *vt; E5Std s; int x;
    E5Str *FUN_00603580(unsigned long, unsigned long, int);
    unsigned FUN_0090eac5();
};
struct E5V { V16 V4 V4 V4 virtual void d(int); };
struct E5Node { E5Node *next, *prev; E5Str val; };
struct E5It { E5Node *p; E5It() {} E5It(const E5It &o) : p(o.p) {} };
E5It FUN_00497360(E5It, E5It, E5Str *, char *);
unsigned char FUN_004f27a0(E5Node **, void *);
struct E5Ent { W_prmw<unsigned> a; unsigned long id; int c, d; };
struct E5Slot { int a, b; E5Ent *beg, *end; char p10[0xc]; char lst[0x14]; };
extern E5Slot DAT_00b21a88[2];
extern unsigned char PTR_FUN_00a80810;
void *FUN_0090cf54(int);
void FUN_0090cf63(void *);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$004F31C0")
char __fastcall FUN_004f31c0(int idx)
{
    E5Std *ps;
    E5Str *a_1;
    char res = 0;
    E5Slot *sl;
    E5Str *r;
    E5Ent *it;
    E5Node *nd;
    {
        E5Node *h1;
        if (((0 <= idx && 2 > idx)))
        {
            if ((((sl = &DAT_00b21a88[idx]) != 0)))
            {
                char al;
                h1 = (E5Node *)FUN_0090cf54(0x1c);
                h1->next = h1;
                h1->prev = h1;
                E5Node *h2 = (E5Node *)FUN_0090cf54(0x1c);
                h2->next = h2;
                h2->prev = h2;
                E5Str tmp;
                char *pp = (char *)FUN_0090cf54(8);
                tmp.s.b = pp;
                tmp.s.e = pp;
                tmp.s.c = pp + 8;
                *pp = 0;
                {
                    it = sl->beg;
                    tmp.vt = &PTR_FUN_00a80810;
                    tmp.x = 0;
                    {
                        E5Ent *end = sl->end;
                        if (it != end)
                        {
                            do
                            {
                                {
                                    E5Str t2;
                                    r = t2.FUN_00603580(0x8a635d24, it->id, 1);
                                    {
                                        ps = r ? &r->s : 0;
                                        if (ps != &tmp.s)
                                        {
                                            char * a_182 = ps->e;
                                            {
                                                char * c_204 = ps->b;
                                                char * c_1310 = a_182;
                                                tmp.s.FUN_00408a70(c_204, c_1310, &al);
                                            }
                                        }
                                    }
                                    if (t2.s.b)
                                    {
                                        FUN_0090cf63(t2.s.b);
                                    }
                                    E5Str c_89 = tmp;
                                    E5Str c_13 = tmp;
                                    tmp.FUN_0090eac5();
                                    {
                                        nd = (E5Node *)FUN_0090cf54(0x1c);
                                        t2.vt = &PTR_FUN_00a80810;
                                        E5Str *v = &nd->val;
                                        if (v)
                                        {
                                            idx = (int)(-1);
                                            {
                                                char * a_90 = &al;
                                                v->s.FUN_004089b0(&tmp.s, 0, idx, a_90);
                                            }
                                            void * c_1343 = *(void * *)&v->vt;
                                            v->vt = &PTR_FUN_00a80810;
                                            int *ps_x = &v->x;
                                            *ps_x = 0;
                                        }
                                        E5Node *al_12 = h1->prev;
                                        nd->prev = al_12;
                                        nd->next = h1;
                                        *W_addr(al_12->next) = nd;
                                        h1->prev = nd;
                                    }
                                }
                                it++;
                            }
                            while (it != end);
                        }
                    }
                }
                FUN_004f27a0(&h2, sl->lst);
                for (E5Node *n = h2->next; n != h2; n = n->next)
                {
                    E5It b;
                    b.p = h1->next;
                    {
                        E5It e;
                        e.p = h1;
                        a_1 = &n->val;
                        char * a_127;
                        a_127 = &al;
                        {
                            E5It f = FUN_00497360(b, e, a_1, a_127);
                            if (!(h1 != f.p))
                            {
                                res = 1;
                                break;
                            }
                        }
                    }
                }
                tmp.vt = &PTR_FUN_00a80810;
                if (tmp.s.b)
                {
                    FUN_0090cf63(tmp.s.b);
                }
                E5Node *n2 = h2->next;
                if (n2 != h2)
                {
                    do
                    {
                        E5Node *m = n2;
                        n2 = n2->next;
                        E5Str c_1289 = m->val;
                        ((E5V *)&m->val)->d(0);
                        FUN_0090cf63(m);
                    }
                    while (n2 != h2);
                }
                h2->next = h2;
                h2->prev = h2;
                FUN_0090cf63(h2);
                {
                    E5Node * c_189 = *(E5Node * *)&h1->next;
                    {
                        E5Node *n3 = c_189;
                        if (n3 != h1)
                        {
                            do
                            {
                                E5Node *m = n3;
                                n3 = n3->next;
                                ((E5V *)&m->val)->d(0);
                                FUN_0090cf63(m);
                            }
                            while (n3 != h1);
                        }
                    }
                    (c_189) = h1;
                }
                h1->prev = h1;
                E5Node * c_1253 = h1;
                FUN_0090cf63(c_1253);
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004F31C0
// cleaner: volatile removed (automatic)
