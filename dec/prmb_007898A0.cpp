//@@block 007898A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
extern char gm497_kStrVt[];
extern const char gm497_kFmt[];
extern const int gm497_kScale;
extern const float gm497_kA;
extern const float gm497_kB;
extern const float gm497_kC;

struct gm497_Str {
    void *vt;
    char *b;
    char *e;
    char *cap;
    int ref;
    __forceinline gm497_Str() {
        b = 0; e = 0; cap = 0;
        char *p = (char *)operator new(8);
        b = p; e = p; cap = p + 8;
        *p = 0;
        vt = gm497_kStrVt;
        ref = 0;
    }
    __forceinline ~gm497_Str() {
        vt = gm497_kStrVt;
        if (b) operator delete(b);
    }
    __forceinline void clear() {
        if (b != e) { *b = 0; e = b; }
    }
};

struct gm497_UStr {
    void *vt;
    char *b;
    char *e;
    char *cap;
    int ref;
    __forceinline gm497_UStr() {
        b = 0; e = 0; cap = 0;
        char *p = (char *)operator new(8);
        b = p; e = p; cap = p + 8;
        *p = 0;
        vt = gm497_kStrVt;
        ref = 0;
    }
    __forceinline ~gm497_UStr() {
        vt = gm497_kStrVt;
        operator delete(b);
    }
};

struct gm497_Elem {
    unsigned id;
    gm497_Str s;
    char pad[0x10];
};

struct gm497_ElemVec {
    gm497_Elem *b;
    gm497_Elem *e;
    gm497_Elem *cap;
    __forceinline gm497_ElemVec() { b = 0; e = 0; cap = 0; }
    __forceinline ~gm497_ElemVec() {
        gm497_Elem *end = e;
        for (gm497_Elem *p = b; p != end; ++p) p->s.~gm497_Str();
        if (b) operator delete(b);
    } int _pad_prm[2]; };

template <class T> struct gm497_PVec {
    T **b;
    T **e;
    T **cap;
    __forceinline gm497_PVec() { b = 0; e = 0; cap = 0; }
    __forceinline ~gm497_PVec() { if (b) operator delete(b); }
    __forceinline unsigned size() { return (unsigned)(e - b); }
};

struct gm497_Inner {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    virtual unsigned F0c();
    virtual int Type();
    virtual void v14();
    virtual void F18(gm497_Str *);
    virtual void v1c();
    virtual __int64 F20();
    virtual void v24();
    virtual __int64 F28();
    virtual __int64 F2c();
    virtual void v30();
    virtual void v34();
    virtual __int64 F38();
    virtual void v3c();
    virtual void v40();
    virtual unsigned F44();
};

struct gm497_Outer {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    virtual unsigned F0c();
    virtual void Name(gm497_Str *);
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool F20();
    virtual void v24();
    virtual float *F28();
    virtual void v2c();
    virtual float *F30();
    virtual void v34();
    virtual __int64 F38();
    virtual __int64 F3c();
    virtual __int64 F40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void GetInner(gm497_PVec<gm497_Inner> *);
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual bool F84(unsigned);
};

struct gm497_Y {
    char pad[0x14];
    gm497_Y(gm497_Outer *);
    static void *operator new(unsigned);
};

struct gm497_Rect { int a, b, c, d; int _pad_prm[1]; };

struct gm497_Slot {
    virtual bool QI(unsigned, void **);
    virtual void v04();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void F14(int);
    virtual void F18(int);
    virtual void v1c();
    virtual void F20(int);
};

struct gm497_Win {
    virtual bool QI(unsigned, void **);
    virtual void v04();
    virtual void Release();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void F48(void *);
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88();
    virtual gm497_Win *Child(unsigned);
    virtual bool Get(unsigned, unsigned, void **);
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void vbc();
    virtual gm497_Rect *Fc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc();
    virtual void Fe0(int, int);
    virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
    virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108();
    virtual void v10c();
    virtual void F110(int, bool);
    virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124();
    virtual void SetText(gm497_Str *);
    virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150();
    virtual void v154(); virtual void v158(); virtual void v15c(); virtual void v160(); virtual void v164();
    virtual void v168(); virtual void v16c(); virtual void v170(); virtual void v174(); virtual void v178();
    virtual void v17c(); virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
    virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c(); virtual void v1a0();
    virtual void v1a4(); virtual void v1a8(); virtual void v1ac(); virtual void v1b0(); virtual void v1b4();
    virtual void v1b8(); virtual void v1bc(); virtual void v1c0(); virtual void v1c4();
    virtual void F1c8(unsigned, gm497_Y *);
};

struct gm497_Ref {
    gm497_Win *p;
    __forceinline gm497_Ref() { p = 0; }
    __forceinline ~gm497_Ref() { if (p) p->Release(); }
    __forceinline void **Addr() {
        if (p) { gm497_Win *t = p; p = 0; t->Release(); }
        return (void **)&p;
    }
};

struct gm497_ORef {
    gm497_Outer *p;
    __forceinline gm497_ORef(gm497_Outer *x) {
        p = 0;
        if (x) { x->AddRef(); p = x; }
    }
    __forceinline ~gm497_ORef() { if (p) p->Release(); }
};

struct gm497_Pair {
    unsigned id;
    gm497_Outer *p;
};

__forceinline const unsigned &gm497_Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }

struct gm497_PairVec {
    gm497_Pair *b;
    gm497_Pair *e;
    gm497_Pair *cap;
    void Erase(gm497_Pair *, gm497_Pair *);
    __forceinline void PushBack(const unsigned &id, gm497_ORef &r) {
        gm497_Pair *last = e;
        if (last != cap) {
            if (last) {
                last->id = id;
                last->p = r.p;
                if (last->p) last->p->AddRef();
            }
            e = e + 1;
        } else {
            unsigned n = (unsigned)(last - b);
            unsigned one = 1;
            unsigned ncap = n + gm497_Max(n, one);
            gm497_Pair *nb = ncap ? (gm497_Pair *)operator new(ncap * 8) : 0;
            gm497_Pair *d = nb;
            for (gm497_Pair *s = b; s != last; ++s, ++d) {
                if (d) {
                    d->id = s->id;
                    d->p = s->p;
                    if (d->p) d->p->AddRef();
                }
            }
            if (d) {
                d->id = id;
                d->p = r.p;
                if (d->p) d->p->AddRef();
            }
            ++d;
            gm497_Pair *olde = e;
            for (gm497_Pair *q = b; q != olde; ++q) {
                if (q->p) q->p->Release();
            }
            if (b) operator delete(b);
            b = nb;
            e = d;
            cap = nb + ncap;
        }
    }
};

struct gm497_Lst {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void F74(gm497_ElemVec *);
    virtual void v78();
    virtual void F7c(unsigned, gm497_PVec<gm497_Outer> *);
};

struct gm497_Mgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc();
    virtual gm497_Lst *Fd0();
};
extern gm497_Mgr *gm497_g;

struct gm497_Loc {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void *F14(unsigned);
};
gm497_Loc *gm497_GetLoc();
void gm497_Money(__int64, gm497_Str *);
void gm497_Sprintf(gm497_Str *, const char *, ...);

struct gm497_Panel {
    char p0[0x10];
    gm497_Win *m_10;
    char p14[0xc];
    unsigned m_20;
    char p24[8];
    gm497_PairVec m_2c;
    char p38[0x88 - 0x38];
    int m_88;
    char p8c[4];
    __int64 m_90;
    int m_98;
    int m_9c;
    char pa0[0x10];
    __int64 m_b0;
    char pb8[0x11c - 0xb8];
    unsigned m_11c;
    unsigned m_120;
    unsigned m_124;
    unsigned m_128;
    char m_12c;
    bool Run(gm497_Win *arg);
};

__forceinline bool gm497_Get2(void **out, unsigned id, gm497_Win *w) { return w->Get(id, 0x212cdc1f, out); }
#pragma code_seg(".text$007898A0")
bool gm497_Panel::Run(gm497_Win *arg)
{
    gm497_PVec<gm497_Inner> v58;
    gm497_UStr sdc;
    unsigned idA = 0xabcdf00;
    unsigned idC = 0xabce200;
    unsigned idB = 0xabce600;
    gm497_Str c0;
    gm497_Str a0;
    gm497_UStr s118;
    gm497_UStr s104;
    gm497_UStr sf0;
    gm497_Str s7c;
    if (m_12c)
    {
        return false;
    }
    m_12c = 1;
    gm497_ElemVec vb4;
    gm497_g->Fd0()->F74(&vb4);
    unsigned idx = 0;
    {
        for (unsigned i = 0; i < ((unsigned)(vb4.e - vb4.b)); i++)
        {
            if (vb4.b[i].id == m_20)
            {
                idx = i;
                break;
            }
        }
    }
    unsigned k = m_124;
    if (k > 9)
    {
        k = 9;
    }
    gm497_PVec<gm497_Outer> v4c;
    gm497_g->Fd0()->F7c(vb4.b[idx].id, &v4c);
    m_2c.Erase(m_2c.b, m_2c.e);
    unsigned id = 0xabcde01;
    unsigned cntA;
    unsigned cntB;
    if (m_124 != 0)
    {
        id += 2;
        m_90 = 0;
        cntA = 0;
        cntB = 0;
        for (unsigned o = 0; o < v4c.size(); o++)
        {
            int flag = 0;
            v4c.b[o]->GetInner(&v58);
            for (unsigned j = 0; j < v58.size(); j++)
            {
                if (v58.b[j]->Type() == 1)
                {
                    if (flag == 0)
                    {
                        unsigned m = m_20;
                        if (m == 0x6a357b96)
                        {
                            if (v4c.b[o]->F40() == 0)
                            {
                                goto skip1;
                            }
                        }
                        if (m == 0xea597195 || m == 0xa5a72d1)
                        {
                            if (v4c.b[o]->F40() == 0)
                            {
                                goto skip1;
                            }
                        }
                        flag = 1;
                        if (cntA >= m_11c && cntB < 9)
                        {
                            v4c.b[o]->Name(&c0);
                            m_10->Child(id)->SetText(&c0);
                            gm497_Ref p;
                            if (gm497_Get2(p.Addr(), id++, m_10))
                            {
                                gm497_Win *t = p.p;
                                t->F48(gm497_GetLoc()->F14(0xea85d306));
                            }
                            gm497_Money(v4c.b[o]->F40() * m_b0, &s7c);
                            m_90 += v4c.b[o]->F40() * m_b0;
                            m_10->Child(id)->SetText(&s7c);
                            if (gm497_Get2(p.Addr(), id++, m_10))
                            {
                                gm497_Win *t = p.p;
                                t->F48(gm497_GetLoc()->F14(0xea85d306));
                            }
                            m_10->Child(id)->F110(1, false);
                            id++;
                            cntB++;
                        }
                        else
                        {
                            m_90 += v4c.b[o]->F40() * m_b0;
                        }
                        cntA++;
                    }
                    skip1:
                    if (v58.b[j]->F0c() > 100 && v58.b[j]->F38() == 0)
                    {
                        goto next1;
                    }
                    if (v58.b[j]->F44() & 1)
                    {
                        if (cntA >= m_11c && cntB < 9)
                        {
                            v58.b[j]->F18(&a0);
                            m_10->Child(id)->SetText(&a0);
                            gm497_Ref q;
                            if (gm497_Get2(q.Addr(), id++, m_10))
                            {
                                gm497_Win *t = q.p;
                                t->F48(gm497_GetLoc()->F14(0xea85d305));
                            }
                            gm497_Money(v58.b[j]->F38() * m_b0, &s7c);
                            m_10->Child(id)->SetText(&s7c);
                            if (gm497_Get2(q.Addr(), id++, m_10))
                            {
                                gm497_Win *t = q.p;
                                t->F48(gm497_GetLoc()->F14(0xea85d305));
                            }
                            gm497_Sprintf(&s7c, gm497_kFmt, v58.b[j]->F20());
                            m_10->Child(id)->SetText(&s7c);
                            if (v58.b[j]->F44() & 2)
                            {
                                m_10->Child(id)->F110(1, true);
                            }
                            else
                            {
                                m_10->Child(id)->F110(1, false);
                            }
                            id++;
                        }
                        cntB++;
                    }
                    cntA++;
                    next1:
                    ;
                }
            }
            for (unsigned r = 0; r < v58.size(); r++)
            {
                v58.b[r]->Release();
            }
            v58.e = v58.b;
        }
        if (!(k & 1))
        {
            m_98 = m_98 + m_88;
        }
        if (m_124 >= 9 && cntB < 9)
        {
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
        }
        id++;
        gm497_Money(m_90, &s7c);
        m_10->Child(id)->SetText(&s7c);
        id++;
    }
    if (m_128 != 0)
    {
        id += 2;
        m_90 = 0;
        cntA = 0;
        cntB = 0;
        for (unsigned o = 0; o < v4c.size(); o++)
        {
            v4c.b[o]->GetInner(&v58);
            int flag = 0;
            for (unsigned j = 0; j < v58.size(); j++)
            {
                if (v58.b[j]->Type() != 0)
                {
                    goto next2;
                }
                if (flag == 0)
                {
                    unsigned m = m_20;
                    if (m == 0x6a357b96 || m == 0xea597195 || m == 0xa5a72d1)
                    {
                        if (v4c.b[o]->F38() == 0)
                        {
                            goto skip2;
                        }
                    }
                    flag = 1;
                    if (cntA >= m_120 && cntB < 9)
                    {
                        v4c.b[o]->Name(&c0);
                        m_10->Child(id)->SetText(&c0);
                        gm497_Ref p;
                        if (gm497_Get2(p.Addr(), id++, m_10))
                        {
                            gm497_Win *t = p.p;
                            t->F48(gm497_GetLoc()->F14(0xea85d306));
                        }
                        gm497_Money(v4c.b[o]->F3c() * m_b0, &s7c);
                        m_90 += v4c.b[o]->F3c() * m_b0;
                        m_10->Child(id)->SetText(&s7c);
                        if (gm497_Get2(p.Addr(), id++, m_10))
                        {
                            gm497_Win *t = p.p;
                            t->F48(gm497_GetLoc()->F14(0xea85d306));
                        }
                        m_10->Child(id)->F110(1, false);
                        id++;
                        gm497_ORef r(v4c.b[o]);
                        m_2c.PushBack(idA, r);
                        void *ctrl;
                        if (arg->Child(idA)->QI(0x21325207, &ctrl))
                        {
                            void * c_448 = ctrl;
                            ((gm497_Slot *)c_448)->F18(0);
                            ((gm497_Slot *)c_448)->F20((int)(*v4c.b[o]->F30() * gm497_kScale));
                            ((gm497_Slot *)c_448)->F14((int)(*v4c.b[o]->F28() * gm497_kScale));
                            ((gm497_Slot *)c_448)->Release();
                            ctrl = 0;
                        }
                        if (!v4c.b[o]->F20())
                        {
                            gm497_Win *w = arg->Child(idC);
                            w->F110(1, true);
                            gm497_Rect rc = *w->Fc0();
                            w->Fe0((int)(gm497_kA / (*v4c.b[o]->F30() * gm497_kScale) + gm497_kB - gm497_kC), rc.b);
                            arg->Child(idA)->F110(1, true);
                        }
                        else
                        {
                            arg->Child(idC)->F110(1, false);
                            arg->Child(idA)->F110(1, false);
                        }
                        unsigned has = false;
                        switch (v4c.b[o]->F0c())
                        {
                            case 0x4a538cc6:
                            case 0x09188f4c:
                            has = v4c.b[o]->F84(0xea5654b6);
                            break;
                            case 0x09188f42:
                            case 0xaa538cb3:
                            has = v4c.b[o]->F84(0xca565486);
                            break;
                            case 0x28f55a9f:
                            has = v4c.b[o]->F84(0xea567bc3);
                            break;
                            case 0xa2963983:
                            case 0xa2963984:
                            has = v4c.b[o]->F84(0x0a567baa);
                            break;
                            case 0x8910bc8a:
                            has = v4c.b[o]->F84(0xca58e540);
                            break;
                        }
                        arg->Child(idB)->F110(1, has);
                        {
                            gm497_Outer *it = v4c.b[o];
                            gm497_Win *w = arg->Child(idB);
                            if (w)
                            {
                                w->F1c8(0x4bfee088, new gm497_Y(it));
                            }
                        }
                        idC++;
                        idA++;
                        idB++;
                        cntB++;
                    }
                    else
                    {
                        m_90 += v4c.b[o]->F3c() * m_b0;
                    }
                    cntA++;
                }
                skip2:
                if (v58.b[j]->F0c() > 100 && v58.b[j]->F28() == 0)
                {
                    goto next2;
                }
                if (!(v58.b[j]->F44() & 1))
                {
                    goto next2;
                }
                if (cntA >= m_120 && cntB < 9)
                {
                    a0.clear();
                    v58.b[j]->F18(&a0);
                    m_10->Child(id)->SetText(&a0);
                    gm497_Money(v58.b[j]->F2c() * m_b0, &s7c);
                    gm497_Ref p;
                    if (gm497_Get2(p.Addr(), id++, m_10))
                    {
                        gm497_Win *t = p.p;
                        t->F48(gm497_GetLoc()->F14(0xea85d305));
                    }
                    m_10->Child(id)->SetText(&s7c);
                    if (gm497_Get2(p.Addr(), id++, m_10))
                    {
                        gm497_Win *t = p.p;
                        t->F48(gm497_GetLoc()->F14(0xea85d305));
                    }
                    gm497_Sprintf(&s7c, gm497_kFmt, v58.b[j]->F20());
                    m_10->Child(id)->SetText(&s7c);
                    if (v58.b[j]->F44() & 2)
                    {
                        m_10->Child(id)->F110(1, true);
                    }
                    else
                    {
                        m_10->Child(id)->F110(1, false);
                    }
                    id++;
                    gm497_ORef r(v4c.b[o]);
                    m_2c.PushBack(idA, r);
                    arg->Child(idC)->F110(1, false);
                    arg->Child(idA)->F110(1, false);
                    arg->Child(idB)->F110(1, false);
                    {
                        gm497_Outer *it = v4c.b[o];
                        gm497_Win *w = arg->Child(idB);
                        if (w)
                        {
                            w->F1c8(0x4bfee088, new gm497_Y(it));
                        }
                    }
                    idC++;
                    idA++;
                    idB++;
                    cntB++;
                }
                cntA++;
                next2:
                ;
            }
            for (unsigned r2 = 0; r2 < v58.size(); r2++)
            {
                v58.b[r2]->Release();
            }
            v58.e = v58.b;
        }
        unsigned c = m_128;
        if (!(c & 1))
        {
            m_9c = m_9c + m_88;
        }
        if (c >= 9 && cntB < 9)
        {
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
            {
                gm497_Win *w = m_10->Child(id);
                id++;
                gm497_Str t;
                w->SetText(&t);
            }
            arg->Child(idC)->F110(1, false);
            arg->Child(idA)->F110(1, false);
        }
        gm497_Money(m_90, &s7c);
        id++;
        m_10->Child(id)->SetText(&s7c);
    }
    for (unsigned i = 0; i < v4c.size(); i++)
    {
        v4c.b[i]->Release();
    }
    v4c.e = v4c.b;
    m_12c = 0;
    return true;
}
#pragma code_seg()
