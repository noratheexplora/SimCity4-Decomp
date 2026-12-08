//@@block 00441360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct G630Obj {
    V4 V1 V1
    virtual int f18();
    virtual void f1c(int a);
    V16 V4 V1 V1 V1
    virtual void f7c(double d);
    V4 V1
    virtual void f94(const char* s);
    virtual void f98(int a);
    V16 V4 V4 V1
    virtual unsigned f100(int a);
    V4 V1 V1 V1
    virtual char f120(int a);
};
struct G630S {
    char* b;
    char* e;
    char* c;
    void range(const char* f, const char* l, void* a);
    void range2(const char* f, const char* l, void* a);
    void assign(const char* f, const char* l, void* a);
};
struct G630RZ {
    void** vt;
    G630S s;
    int r;
    const char* ToChar();
};
struct G630Text {
    V4 V4 V4 V1 V1
    virtual void f38(void* s);
    V4 V4 V4 V1 V1 V1
    virtual void f78(const char* s);
    char Load(int a, int b);
    char _4[0x1c];
};
struct G630Cell {
    int x;
    int y;
    char flag;
};
struct G630Row {
    G630Cell* b;
    G630Cell* e;
    G630Cell* c;
    void copy(const G630Row* o);
};
struct G630Rows {
    G630Row* b;
    G630Row* e;
    G630Row* c;
    void grow(G630Row* pos, const G630Row* x, void* tag, int n, int atEnd);
};
extern "C" char* FUN_0090cf54(unsigned n);
extern "C" void FUN_0090cf63(void* p);
extern "C" G630S* FUN_00408ae0(G630S* out, const G630S* a, const G630S* b);
extern "C" char FUN_00911466(void* a, int b, void* c);
extern void* PTR_FUN_00a80810[];
extern G630RZ DAT_00b21048;
extern char DAT_00b2105c[], DAT_00b21070[], DAT_00b21084[], DAT_00b21110[];
extern char DAT_00b2114c[], DAT_00b21160[], DAT_00b21174[], DAT_00b21188[];
extern char DAT_00b2119c[], DAT_00b211b0[], DAT_00b211c4[], DAT_00b211d8[], DAT_00b211ec[];

struct G630Task {
    char _0[0xc];
    G630Text t1;
    G630Text t2;
    G630Text t3;
    G630Rows rows;
    int _78;
    unsigned n7c;
    char b80;
    G630Obj* p84;
    char v88[0x18];
    int a0;
    char _a4[0x10];
    int b4;
    int b8;
    int bc;
    int c0;
    char c4;
    int c8;
    int cc;
    int d0;
    int d4;
    char _d8[0x18];
    char f0;
    int f4;
    char f8;

    char GetString(void* key, G630RZ* out);
    int GetNumber(void* key);
    char GetString3(void* key, void* out, void* def);
    char Info();
    char Buttons(void* key);
    char Setup(G630Obj* p, unsigned n);
};

#define G630_LOAD(KEY, MEMBER) \
    if (GetString(KEY, &A)) { \
        G630Text* t = &MEMBER; \
        t->f78(A.ToChar()); \
        if (!t->Load(1, 0)) { \
            G630S tmp1; \
            G630S* q = FUN_00408ae0(&tmp1, &B.s, &A.s); \
            G630S tmp2; \
            tmp2.b = 0; \
            tmp2.e = 0; \
            tmp2.c = 0; \
            tmp2.range2(q->b, q->e, &alloc); \
            A.s.assign(tmp2.b, tmp2.e, &alloc); \
            if (tmp2.b) \
                FUN_0090cf63(tmp2.b); \
            if (tmp1.b) \
                FUN_0090cf63(tmp1.b); \
            FUN_00911466(&A, 0x4e4, &A); \
            t->f38(&A); \
        } \
    }

#pragma code_seg(".text$00441360")
char G630Task::Setup(G630Obj* p, unsigned n)
{
    int x;
    G630Cell *nb;
    p84 = p;
    n7c = n;
    int saved = p->f18();
    p->f94(DAT_00b21048.ToChar());
    unsigned nc1 = p->f100(-1);
    b80 = nc1 >= n7c;
    if (b80 > 0)
    {
        if (n7c != 0)
        {
            p->f7c((double)n7c);
            int a_49 = -2;
            p->f98(a_49);
            b80 = p->f120(-1);
        }
    }
    G630RZ A;
    A.s.b = 0;
    A.s.e = 0;
    A.s.c = 0;
    char* m = FUN_0090cf54(8);
    char* volatile c_4 = m;
    A.s.e = c_4;
    char* c_32 = *(char* volatile*)&m;
    A.s.c = c_32 + 8;
    A.s.b = c_32;
    *m = 0;
    A.vt = PTR_FUN_00a80810;
    A.r = 0;
    {
        char alloc;
        G630RZ B;
        B.s.b = 0;
        B.s.e = 0;
        B.s.c = 0;
        const char* lit = "***_NOT_IN_TEXT_DATABASE_*** ";
        B.s.range(lit, lit + 29, &alloc);
        void** *ps_vt = &B.vt;
        *ps_vt = PTR_FUN_00a80810;
        B.r = 0;
        G630_LOAD(DAT_00b2105c, t1)
    G630_LOAD(DAT_00b21070, t2)
    G630_LOAD(DAT_00b21084, t3)

    f4 = GetNumber(DAT_00b2114c);
        c8 = GetNumber(DAT_00b21160);
        cc = GetNumber(DAT_00b21174);
        d0 = GetNumber(DAT_00b211b0);
        d4 = GetNumber(DAT_00b211c4);
        f8 = GetNumber(DAT_00b211d8) > 0;
        c4 = GetNumber(DAT_00b211ec) > 0;
        GetString3(DAT_00b21188, v88, DAT_00b2119c);
        Info();
        Buttons(DAT_00b21110);
        p->f1c(saved);
        b80 = 1;
        if (a0 == 2 || a0 == 0x11)
        {
            n = (unsigned)(bc - b4);
            int h = c0 - b8;
            f0 = n < h;
            int y = 0;
            if (h >= 0)
            {
                G630Row row;
                row.b = 0;
                row.e = 0;
                row.c = 0;
                int offs = 0;
                do
                {
                    G630Rows* rs = &rows;
                    G630Row* re = rs->e;
                    if (re != rs->c)
                    {
                        if (re)
                        {
                            re->copy(&row);
                        }
                        rs->e++;
                    }
                    else
                    {
                        rs->grow(re, &row, &alloc, 1, 1);
                    }
                    offs += 12;
                    if (n >= 0)
                    {
                        do
                        {
                            G630Cell cell;
                            cell.x = b4 + x;
                            cell.y = b8 + y;
                            char end;
                            if (f0)
                            {
                                end = (offs == 0 || y == h);
                            }
                            else
                            {
                                end = (x == 0 || x == n);
                            }
                            cell.flag = (a0 == 2 && end);
                            G630Row* r = (G630Row*)((char*)rows.b + offs);
                            G630Cell* e = r->e;
                            if (e != r->c)
                            {
                                if (e != 0)
                                {
                                    *e = cell;
                                }
                                r->e++;
                            }
                            else
                            {
                                unsigned one = 1;
                                unsigned size = e - r->b;
                                unsigned cap = size + *(size < one ? &one : &size);
                                if (cap)
                                {
                                    nb = (G630Cell*)FUN_0090cf54(cap * 12);
                                }
                                else
                                {
                                    nb = 0;
                                }
                                G630Cell* d = nb;
                                for (G630Cell* s = r->b; s != e; s++, ++d)
                                {
                                    if (d)
                                    {
                                        *d = *s;
                                    }
                                }
                                if (d)
                                {
                                    *d = cell;
                                }
                                G630Cell* ne = d + 1;
                                if (r->b)
                                {
                                    FUN_0090cf63(r->b);
                                }
                                r->b = nb;
                                r->e = ne;
                                r->c = nb + cap;
                            }
                            x++;
                        }
                        while (x <= n);
                        int x_s1 = 0;
                    }
                    y++;
                }
                while (y <= h);
            }
        }
        if (B.s.b)
        {
            FUN_0090cf63(B.s.b);
        }
    }
    *m = 0;
    (A.vt) = PTR_FUN_00a80810;
    if (A.s.b)
    {
        FUN_0090cf63(A.s.b);
    }
    return 1;
}
#pragma code_seg()
