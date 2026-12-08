//@@block 00498750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void*, const void*, unsigned);
struct IStr { V4 V1 V1 virtual const char* f18(); virtual int f1c(); };
struct CityO { V64 V1 virtual int f104(); };
struct LNode { LNode* next; LNode* prev; CityO* v; };
struct INode { INode* next; INode* prev; int v; };
struct CList { LNode* node; void FUN_00411df0(); };
struct Reg {
    V1 virtual void f4(); virtual void f8(); V1 V1 virtual IStr* f14(); V1 V1 virtual char f20(); virtual void f24();
    V4 V1 V1 V1 virtual void f44(CList*);
};
struct RVec { Reg** b; Reg** e; Reg** c; void FUN_00527180(Reg**, Reg**); void FUN_00442e40(Reg**); };
struct StdS { char* b; char* e; char* c; void FUN_004089b0(const char*, int, int, char*); int _pad_prm[3]; };
struct RZ { void* vt; char* b; char* e; char* c; int rc; void FUN_0090eac5(); int _pad_prm[1]; };
struct Dir { RZ* FUN_004b6f60(RZ*, int); };
struct App { V16 V16 V16 V1 virtual Dir* fc4(); virtual char fc8(); };
struct App2 { V4 V1 V1 V1 virtual int f1c(); };
struct Msg { V4 V1 virtual void f14(void*, unsigned); };
struct Fac { V4 V1 virtual void f14(int, int, void*); };
struct SP { void* p; bool FUN_00411870(); };
struct Alloc { V1 V1 V1 virtual void* fc(int); virtual void f10(void*); };
Fac* FUN_008793ec();
void FUN_00498160();
Reg* FUN_004a6ac0();
void* FUN_0090cf54(int);
int FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
void* FUN_009eeb70(void*, const void*, int);
extern Alloc* DAT_00b207e0;
extern App* DAT_00b43c94;
extern App2* DAT_00b43c98;
extern Msg* DAT_00b43ccc;
extern char DAT_00a80810;
__forceinline Alloc* gs()
{
    Alloc* s = DAT_00b207e0;
    if (!s) {
        SP p;
        p.p = 0;
        Fac* f = FUN_008793ec();
        if (f) f->f14(0x3ae4bea3, 0x3ae4beab, &p);
        DAT_00b207e0 = (Alloc*)p.p;
        p.FUN_00411870();
        s = DAT_00b207e0;
    }
    return s;
}
__forceinline void rzinit(RZ* t, IStr* r)
{
    int len = r->f1c();
    const char* first = r->f18();
    const char* last = first + len;
    int n = last - first;
    unsigned sz = n + 1;
    char* q;
    t->b = 0;
    t->e = 0;
    t->c = 0;
    if (sz <= 0xffffffffu && sz != 0) {
        q = (char*)FUN_0090cf54(sz);
        t->b = q;
        t->e = q;
        t->c = q + sz;
    } else {
        FUN_009dd1d0("basic_string");
        q = t->b;
    }
    if (last != first) {
        FUN_009eeb70(q, first, n);
        q += n;
    }
    t->e = q;
    *q = 0;
    t->vt = &DAT_00a80810;
    t->rc = 0;
    t->FUN_0090eac5();
}
struct Nation {
    V4 V4 V1 V1 virtual char f28(int*); V1 V1 V1 virtual void f38();
    char p4[8]; char inited; char pd[7]; RVec regs; long a20;
    char FUN_00497b90();
    char FUN_00497cf0();
    char FUN_004985a0();
    unsigned FUN_00498750();
};
#pragma code_seg(".text$00498750")
unsigned Nation::FUN_00498750()
{
    LNode *c_409;
    if (!inited)
    {
        StdS name;
        RZ tmp;
        int cur;
        char flag;
        inited = 1;
        FUN_00498160();
        FUN_00497b90();
        RVec* v = &regs;
        v->FUN_00527180(regs.b, regs.e);
        if (!FUN_00497cf0() && !FUN_004985a0())
        {
            Reg* r = FUN_004a6ac0();
            Reg* rr = r;
            if (r)
            {
                r->f4();
            }
            v->FUN_00442e40(&rr);
            if (r)
            {
                r->f8();
            }
        }
        int n = v->e - v->b;
        tmp.vt = &DAT_00a80810;
        Dir* d = DAT_00b43c94->fc4();
        {
            char tag;
            char* p = (char*)d->FUN_004b6f60(&tmp, DAT_00b43c98->f1c());
            const char* q;
            if (p)
            {
                q = p + 4;
            }
            else
            {
                q = 0;
            }
            name.FUN_004089b0(q, 0, -1, &tag);
        }
        if (tmp.b != 0)
        {
            FUN_0090cf63(tmp.b);
        }
        a20 = -1;
        int* a_89 = &cur;
        if (f28(a_89))
        {
            a20 = cur;
        }
        else
        {
            INode* L = (INode*)FUN_0090cf54(0xc);
            int i = 0;
            L->next = L;
            INode* c_152 = L;
            c_152->prev = c_152;
            if (n > 0)
            {
                do
                {
                    if (a20 < 0)
                    {
                        a20 = i;
                    }
                    if (v->b[i]->f20())
                    {
                        CList cl;
                        Alloc* s = gs();
                        LNode* h = (LNode*)s->fc(0xc);
                        (cl.node) = 0;
                        c_409 = h->next;
                        (c_409) = h;
                        h->prev = h;
                        cl.node = h;
                        v->b[i]->f44(&cl);
                        LNode* hh = cl.node;
                        LNode* e = hh->next;
                        if (e != hh)
                        {
                            do
                            {
                                if (e->v->f104() == -1)
                                {
                                    e = e->next;
                                }
                                else
                                {
                                    goto found;
                                }
                            }
                            while (e != hh);
                            goto after;
                            found:
                            {
                                INode* pr = L->prev;
                                INode* nn = (INode*)FUN_0090cf54(0xc);
                                int* pv = &nn->v;
                                if (pv)
                                {
                                    *pv = i;
                                }
                                nn->next = L;
                                nn->prev = pr;
                                pr->next = nn;
                                INode* c_73 = *(INode* *)&nn;
                                L->prev = c_73;
                            }
                        }
                        after:
                        Reg** c_68 = *(Reg** *)&regs.b;
                        c_68[i]->f24();
                        cl.FUN_00411df0();
                        Alloc* s2 = gs();
                        v = &regs;
                        s2->f10(cl.node);
                    }
                    i++;
                }
                while (i < n);
            }
            if (L->next != L)
            {
                int nlen = name.e - name.b;
                do
                {
                    INode* f = L->next;
                    int idx = f->v;
                    INode* fn = f->next;
                    INode* fp = f->prev;
                    fp->next = fn;
                    fn->prev = fp;
                    FUN_0090cf63(f);
                    IStr* r = regs.b[idx]->f14();
                    rzinit(&tmp, r);
                    if (nlen == tmp.e - tmp.b)
                    {
                        if (!memcmp(name.b, tmp.b, nlen))
                        {
                            a20 = n;
                            if (tmp.b)
                            {
                                FUN_0090cf63(tmp.b);
                            }
                            tmp.vt = &DAT_00a80810;
                            break;
                        }
                    }
                    tmp.vt = &DAT_00a80810;
                    if (tmp.b)
                    {
                        FUN_0090cf63(tmp.b);
                    }
                }
                while (L->next != L);
            }
            {
                INode* w = L->next;
                L->next = L;
                if (w != L)
                {
                    do
                    {
                        INode* t = w;
                        w = w->next;
                        FUN_0090cf63(t);
                    }
                    while (w != L);
                }
                L->prev = L;
                FUN_0090cf63(L);
            }
        }
        if (a20 >= 0 && regs.b[a20]->f20())
        {
            flag = 0;
        }
        else
        {
            flag = 1;
        }
        {
            Msg* m = DAT_00b43ccc;
            if (m)
            {
                Msg* c_77 = m;
                c_77->f14((char*)this + 4, 0x26d31ec2);
                c_77->f14((char*)this + 4, 0xac3b3fa6);
                c_77->f14((char*)this + 4, 0x26d31ec1);
            }
        }
        char bl = 0;
        if (!flag)
        {
            int cnt = regs.e - regs.b;
            int i2 = 0;
            if (cnt > 0)
            {
                do
                {
                    if (bl)
                    {
                        goto done;
                    }
                    IStr* r = regs.b[i2]->f14();
                    rzinit(&tmp, r);
                    if (name.e - name.b == tmp.e - tmp.b && !memcmp(name.b, tmp.b, name.e - name.b))
                    {
                        bl = 1;
                    }
                    else
                    {
                        bl = 0;
                    }
                    tmp.vt = &DAT_00a80810;
                    if (tmp.b)
                    {
                        FUN_0090cf63(tmp.b);
                    }
                    ++i2;
                }
                while (i2 < cnt);
                if (bl)
                {
                    goto done;
                }
            }
            if (!DAT_00b43c94->fc8())
            {
                goto done;
            }
        }
        f38();
        done:
        if (name.b)
        {
            FUN_0090cf63(name.b);
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00498750
// cleaner: volatile removed (automatic)
