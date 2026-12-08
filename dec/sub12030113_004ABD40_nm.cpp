//@@block 004ABD40
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct F6Msg {
    V4 virtual unsigned long f4();
    V4 virtual void f9();
    virtual void *f10();
    V1 V1 V1 virtual void f14();
    V4 virtual int f19();
};
struct F6Sim { V16 V4 V1 V1 virtual char f22(); };
struct F6Reg { V16 V16 V4 virtual void *f36(); };
struct F6Ref { V1 virtual void f1(); };
struct F6Node { F6Node *next, *prev; F6Ref *val; };
struct F6It { F6Node *p; F6It() {} F6It(const F6It &o) : p(o.p) {} };
struct F6List { F6Node *head; F6It FUN_004216e0(F6It); };
struct F6Alloc { V1 V1 V1 virtual F6Node *f3(int); };
struct F6Fac { V4 V1 virtual void f5(unsigned long, unsigned long, F6Alloc **); };
struct F6Ptr { F6Alloc *p; void FUN_00411870(); };
F6Fac *FUN_008793ec();
extern F6Alloc *DAT_00b20d58;
extern F6Sim *DAT_00b43cec;
extern F6Reg *DAT_00b43c94;
struct F6Sub { void FUN_004a8570(); };
struct F6City0 {
    V16 V4 V4 virtual void f24(F6Sim *);
};
struct F6Target {
    V1 V1 V1 virtual char DoMessage(F6Msg *m);
};
struct F6City : F6City0, F6Target {
    char p8[0x8c];
    F6Sub s90;
    char p91[0xb];
    unsigned char b9c;
    char p9d[0x188 - 0x9d];
    F6Node *l188;
    F6List l18c;
    char DoMessage(F6Msg *m);
    void FUN_004a9580();
    void FUN_004a9220();
    void FUN_004aa6d0();
    void FUN_004a9890(F6Sim *);
    void FUN_004a9970(F6Sim *);
};
#pragma code_seg(".text$004ABD40")
char F6City::DoMessage(F6Msg *m)
{
    unsigned long id = m->f4();
    if (id != 0x26c63342 && (id != 0x26d31ec3 || DAT_00b43cec != m->f10()))
    {
        F6Sim *sim = DAT_00b43cec;
        void *cur = DAT_00b43c94->f36();
        F6City *c = this;
        switch (id)
        {
        case 0xca63d517:
            if (cur == c && sim)
            {
                m->f9();
                m->f14();
                bool b = m->f19() != 0;
                char ok = sim->f22();
                if (!ok || b || b9c)
                {
                    s90.FUN_004a8570();
                    if (b9c)
                        c->FUN_004a9580();
                }
                if (!ok || b || b9c)
                    c->FUN_004a9220();
                c->FUN_004aa6d0();
                b9c = 0;
                return 1;
            }
            break;
        case 0x26d31ec1:
            if (cur == c && sim)
            {
                c->f24(sim);
                return 1;
            }
            break;
        case 0x26c63343:
            if (cur == c && sim)
            {
                c->f24(sim);
                c->FUN_004a9890(sim);
                c->FUN_004a9970(sim);
                return 1;
            }
            break;
        }
        return 1;
    }
    while ((l18c.head)->next != (l18c.head))
    {
        F6Node *dst = l188;
        F6Ref **src = &(l18c.head)->prev->val;
        if (!DAT_00b20d58)
        {
            F6Ptr tp;
            tp.p = 0;
            F6Fac *f = FUN_008793ec();
            if (f)
                f->f5(0x3ae4bea3, 0x3ae4beab, &tp.p);
            DAT_00b20d58 = tp.p;
            tp.FUN_00411870();
        }
        F6Node *n = DAT_00b20d58->f3(0xc);
        F6Ref **v = &n->val;
        if (v)
        {
            F6Ref *r = *src;
            *v = r;
            if (r)
                r->f1();
        }
        F6Node *pr = dst->prev;
        n->prev = pr;
        n->next = dst;
        pr->next = n;
        dst->prev = n;
        F6It it;
        it.p = (l18c.head)->prev;
        l18c.FUN_004216e0(it);
    }
    return 1;
}
// submitted: wave11-b; model claude-opus-5-5
// fixes-bug: best draft tests sim==m->f10() for id 0x26c63342 too; original takes the list path for 0x26c63342 unconditionally
// improves: 004ABD40
