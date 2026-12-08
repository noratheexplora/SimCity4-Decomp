//@@block 00781C90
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
#define GD1(p) virtual void p();
#define GD2(p) GD1(p##a) GD1(p##b)
#define GD4(p) GD2(p##a) GD2(p##b)
#define GD8(p) GD4(p##a) GD4(p##b)
#define GD16(p) GD8(p##a) GD8(p##b)

typedef unsigned int gm481u;

struct gm481Vec {
	char* b; char* e; char* c;
	gm481Vec* Init(const gm481Vec* src, int pos, unsigned char n, char* al);
};
struct gm481Str {
	void* vt; gm481Vec v; int u;
	gm481Str* Load(gm481u group, gm481u inst, int flag);
};
struct gm481Info {
	GD16(a) GD8(b) GD2(c) GD1(d)
	virtual gm481u GetId();
	GD4(e) GD1(f)
	virtual void GetName(gm481Str* out);
};
struct gm481Item {
	GD1(a)
	virtual void AddRef();
	virtual void Release();
	GD4(b)
	virtual gm481Info* GetInfo();
	GD8(c) GD4(d) GD2(e)
	virtual __int64 Size();
	GD8(f) GD4(g) GD1(h)
	virtual gm481u Flags();
};
struct gm481Win {
	GD1(a)
	virtual void AddRef();
	virtual void Release();
	GD8(b) GD4(c) GD2(d) GD1(e)
	virtual void SetColor(int c);
	GD16(f)
	virtual gm481Win* Child(gm481u id);
	virtual char Query(gm481u id, gm481u iid, void** out);
	GD16(g)
	virtual void SetSize(int w, int h);
	GD8(i) GD4(j) GD2(k)
	virtual void Show(int a, int b);
	GD4(l) GD1(m)
	virtual void SetText(void* s);
	GD8(n) GD2(o) GD1(q)
	virtual void Attach(gm481Win* w);
};
struct gm481Theme {
	GD4(a) GD1(b)
	virtual int Get(gm481u id);
};
struct gm481Clock {
	GD16(a) GD16(b)
	virtual __int64 Now1();
	virtual __int64 Now2();
};
struct gm481Row { unsigned id; __int64 v; gm481Item* p; };
struct gm481Pair { gm481u a; gm481u b; };
struct gm481RowVec {
	gm481Row* b; gm481Row* e; gm481Row* c;
	void Erase(gm481Row* first, gm481Row* last);
	void Push(gm481Row* r);
};
struct gm481PairVec {
	gm481Pair* b; gm481Pair* e; gm481Pair* c;
	void Ins(gm481Pair* where, gm481Pair* val, char* al, int n, int f);
};
struct gm481Src { gm481u id; gm481Item* p; };
struct gm481Sub { void Reset(); };
struct gm481Self {
	char pad0[0x10];
	gm481Win* win;
	char pad14[0x3c];
	gm481RowVec rows;
	gm481PairVec pairs;
	gm481Src* vb; gm481Src* ve;
	char pad70[0x10];
	int w; int h; int rowH; int pad8c;
	__int64 t;
	int y1; int y2;
	char padA0[0x7c];
	gm481u th1; gm481u th2; gm481u n1; gm481u n2;
	int pad12c;
	gm481Sub sub;
	void Build(gm481Win* param);
	void MakeRow(gm481Win* param, int rowId, gm481u kind, gm481Item* p, int arg, int z, gm481Row* row);
	void MakeText(gm481Win* param, int id, int x, int y, gm481u iid, int a, int b);
};
void* gm481New(gm481u n);
void gm481Del(void* p);
void gm481Xlen(const void* msg);
gm481Theme* gm481GetTheme();
void gm481Format(__int64 v, gm481Str* out);
gm481Row* gm481CopyRows(gm481Row* b, gm481Row* e, gm481Row* d, char* al);
extern gm481Clock* gm481_g_clock;

#define G_VT ((void*)0xa80810)
#define G_IID 0x212cdc1f
#define G_SIZE ((gm481u)(ve - vb))

#define G_STR_INIT(st) { st.v.b = 0; st.v.e = 0; st.v.c = 0; { char* m = (char*)gm481New(8); st.v.c = m + 8; st.v.b = m; st.v.e = m; *m = 0; } st.vt = G_VT; st.u = 0; }
#define G_STR_FREE(st) { char* m = st.v.b; st.vt = G_VT; if (m) gm481Del(m); }

#define G_SCAN_HEAD(ID, SUM) \
	for (i = 0; i < G_SIZE; i++) { \
		gm481Item* p = vb[i].p; \
		if (p) p->AddRef(); \
		if (vb[i].id == ID && (p->Flags() & 2)) { \
			SUM += p->Size(); \
			gm481u info = p->GetInfo()->GetId();

#define G_SCAN_TAIL \
		} \
		if (p) p->Release(); \
	}

#define G_SCAN_A(ID, SUM) \
	G_SCAN_HEAD(ID, SUM) \
			gm481PairVec* pv = &pairs; \
			gm481Pair* e = pv->e; \
			gm481Pair pr; \
			pr.a = info; pr.b = ID; \
			if (e != pv->c) { \
				if (e) { e->a = info; e->b = ID; } \
				pv->e++; \
			} else { \
				char al; \
				pv->Ins(e, &pr, &al, 1, 1); \
			} \
	G_SCAN_TAIL

#define G_SCAN_B(ID, SUM) \
	G_SCAN_HEAD(ID, SUM) \
			gm481Pair* e = pairs.e; \
			gm481Pair pr; \
			pr.a = info; pr.b = ID; \
			if (e != pairs.c) { \
				if (e) *e = pr; \
				pairs.e++; \
			} else { \
				gm481u one = 1; \
				gm481u sz = (gm481u)(e - pairs.b); \
				gm481u* pm = &one; \
				if (!(sz < 1)) pm = &sz; \
				gm481u cap = *pm + sz; \
				gm481Pair* nb = cap ? (gm481Pair*)gm481New(cap * 8) : 0; \
				gm481Pair* d = nb; \
				for (gm481Pair* q = pairs.b; q != e; q++, d++) { \
					if (d) { d->a = q->a; d->b = q->b; } \
				} \
				if (d) *d = pr; \
				gm481Pair* ne = d + 1; \
				gm481Pair* old = pairs.b; \
				if (old) gm481Del(old); \
				pairs.b = nb; \
				pairs.e = ne; \
				pairs.c = nb + cap; \
			} \
	G_SCAN_TAIL

#define G_LSTEXT(T, G, ID) { win->Child(ctl)->SetText(T.Load(G, ID, 1)); G_STR_FREE(T); }
#define G_COLOR(W, C) { gm481Theme* th = gm481GetTheme(); gm481Win* cw = W; cw->SetColor(th->Get(C)); }
#define G_QUERY(W, C) { char ok = win->Query(ctl, G_IID, (void**)&W); ctl++; if (ok) G_COLOR(W, C); }
#define G_REQUERY(W, C) { gm481Win* t0 = win; if (W) { gm481Win* o = W; W = 0; o->Release(); } { char ok = t0->Query(ctl, G_IID, (void**)&W); ctl++; if (ok) G_COLOR(W, C); } }

#define G_ROW_INL { \
	gm481Row* e = rows.e; \
	if (e != rows.c) { \
		if (e) { e->id = r.id; e->v = r.v; e->p = r.p; if (r.p) r.p->AddRef(); } \
		rows.e++; \
	} else { \
		gm481u one = 1; \
		gm481u sz = (gm481u)(e - rows.b); \
		gm481u* pm = &one; \
		if (!(sz < 1)) pm = &sz; \
		gm481u cap = *pm + sz; \
		gm481Row* nb = cap ? (gm481Row*)gm481New(cap * sizeof(gm481Row)) : 0; \
		char al; \
		gm481Row* ne = gm481CopyRows(rows.b, e, nb, &al); \
		if (ne) { ne->id = r.id; ne->v = r.v; ne->p = r.p; if (r.p) r.p->AddRef(); } \
		ne++; \
		{ gm481Row* de = rows.e; for (gm481Row* d = rows.b; d != de; d++) { if (d->p) d->p->Release(); } } \
		if (rows.b) gm481Del(rows.b); \
		rows.e = ne; \
		rows.b = nb; \
		rows.c = nb + cap; \
	} }

#define G_ROW_CALL { rows.Push(&r); }

#define G_ROWDONE \
	param->Child(rowB)->Show(1, 0); \
	rowB++; \
	param->Child(rowA)->Show(1, 0); \
	rowA++; \
	y1 += rowH; \
	cnt++;

#define G_HDR(TH, G1, ID1, ID2, SUM, ROWPUSH) \
	if (!first) { \
		first = 1; \
		if (cnt < 9 && idx >= TH) { \
			G_LSTEXT(t1, G1, ID1); \
			gm481Win* w1 = 0; \
			G_QUERY(w1, 0xea85d306); \
			G_LSTEXT(t2, 0x6a3ff01c, ID2); \
			win->Child(ctl)->Show(1, 1); \
			G_REQUERY(w1, 0xea85d306); \
			gm481Format(SUM, &s68); \
			win->Child(ctl)->SetText(&s68); \
			G_REQUERY(w1, 0xea85d306); \
			{ \
				gm481Row r; \
				r.id = rowA; \
				r.p = 0; \
				if (p) { p->AddRef(); r.p = p; } \
				ROWPUSH; \
				G_ROWDONE; \
				if (r.p) r.p->Release(); \
			} \
			if (w1) w1->Release(); \
		} \
		idx++; \
	}

#define G_MID_B(W) \
	win->Child(ctl)->Show(1, 0); \
	G_REQUERY(W, 0xea85d305); \
	v = p->Size(); \
	if (!(p->Flags() & 2)) v = 0;

#define G_MID_C(W) \
	v = p->Size(); \
	win->Child(ctl)->Show(1, 0); \
	G_REQUERY(W, 0xea85d305); \
	if (!(p->Flags() & 2)) v = 0;

#define G_BODY(TH, ID, PARTNER, ARG, ZT, MID) \
	if (cnt < 9 && idx >= TH) { \
		gm481Str s38; \
		G_STR_INIT(s38); \
		p->GetInfo()->GetName(&s38); \
		win->Child(ctl)->SetText(&s38); \
		gm481Win* w2 = 0; \
		G_QUERY(w2, 0xea85d305); \
		__int64 v; \
		MID(w2); \
		gm481Format(v, &s68); \
		win->Child(ctl)->SetText(&s68); \
		G_REQUERY(w2, 0xea85d305); \
		gm481Row rd; \
		rd.id = rowA; \
		p->AddRef(); \
		rd.p = p; \
		param->Child(rowA)->Show(1, 1); \
		ZT z = 0; \
		if ((p->Flags() & 2) && !(p->Flags() & 4)) z = 1; \
		for (j = 0; j < (gm481u)(pairs.e - pairs.b); j++) { \
			if (pairs.b[j].b == PARTNER) { \
				gm481Info* inf = p->GetInfo(); \
				gm481Pair* pb = pairs.b; \
				if (inf->GetId() == pb[j].a) z = 2; \
			} \
		} \
		MakeRow(param, rowA, ID, p, ARG, (int)z, &rd); \
		rows.Push(&rd); \
		param->Child(rowB)->Show(1, 1); \
		rowB++; \
		rowA++; \
		y1 += rowH; \
		cnt++; \
		p->Release(); \
		if (w2) w2->Release(); \
		G_STR_FREE(s38); \
	} \
	idx++;

#define G_LOOP(ID, TH, G1, ID1, ID2, SUM, ROWPUSH, PARTNER, ARG, ZT, MID) \
	first = 0; \
	for (i = 0; i < G_SIZE; i++) { \
		gm481Item* p = vb[i].p; \
		if (p) p->AddRef(); \
		if (vb[i].id == ID) { \
			G_HDR(TH, G1, ID1, ID2, SUM, ROWPUSH); \
			G_BODY(TH, ID, PARTNER, ARG, ZT, MID); \
		} \
		if (p) p->Release(); \
	}

#define G_BLANK { \
	gm481Win* c = win->Child(ctl); \
	ctl++; \
	gm481Str st; \
	G_STR_INIT(st); \
	c->SetText(&st); \
	G_STR_FREE(st); }

#define G_TAILTEXT(ID, X, G, I2) \
	MakeText(param, ID, X, w - 0x28, 0x144161eb, 0, 1); \
	param->Child(ID)->SetSize(0xb4, 0x1e); \
	param->Child(ID + 0x100)->SetSize(0xb4, 0x1e); \
	{ \
		gm481Win* c = param->Child(ID); \
		gm481Str* r = t1.Load(G, I2, 1); \
		gm481Vec* src = r ? &r->v : 0; \
		char al; \
		gm481Str st; \
		st.v.Init(src, 0, -1, &al); \
		st.vt = G_VT; \
		st.u = 0; \
		c->SetText(&st); \
		G_STR_FREE(st); \
		G_STR_FREE(t1); \
	} \
	param->Child(ID)->Attach(param);

#pragma code_seg(".text$00781C90")
void gm481Self::Build(gm481Win* param)
{
    int rowA = 0xabce100;
    int rowB = 0xabce200;
    __int64 sum1 = 0;
    __int64 sum2 = 0;
    __int64 sum3 = 0;
    __int64 sum4 = 0;
    __int64 sum5 = 0;
    __int64 sum6 = 0;
    gm481Str s68;
    gm481Str t0;
    gm481Str t1;
    gm481Str t2;
    gm481Vec v138;
    gm481u i, j;
    int first;
    gm481u cnt, idx;
    G_STR_INIT(s68);
    rows.Erase(rows.b, rows.e);
    {
        gm481Pair* src = pairs.e;
        gm481Pair* d = pairs.b;
        gm481Pair* lim = pairs.e;
        int n = lim - src;
        if (n > 0)
        {
            do
            {
                d->a = src->a;
                d->b = src->b;
                src++;
                d++;
            }
            while (--n);
        }
        pairs.e = d;
    }
    sub.Reset();
    G_SCAN_A(0x4773ffe1, sum1);
    G_SCAN_A(0x4773ffe0, sum2);
    G_SCAN_B(0x4773ffe3, sum3);
    G_SCAN_B(0x4773ffe2, sum4);
    G_SCAN_B(0x4773ffe5, sum6);
    G_SCAN_B(0x4773ffe4, sum5);
    gm481u a = n1;
    gm481u b = n2;
    if (a > 9)
    {
        a = 9;
    }
    if (b > 9)
    {
        b = 9;
    }
    {
        gm481Str* r = t0.Load(0x6a3ff01c, 0x2a579ad2, 1);
        gm481Vec* src = r ? &r->v : 0;
        char* sb = src->b;
        gm481u n = (gm481u)(src->e - sb);
        v138.b = 0;
        gm481u* pn = &n;
        {
            gm481u np = 0xffffffff;
            if (!(n < np))
            {
                pn = &np;
            }
        }
        char* ee = sb + *pn;
        int c = ee - sb;
        gm481u need = c + 1;
        if (need <= 0xffffffff && need > 0)
        {
            v138.b = (char*)gm481New(need);
        }
        else
        {
            gm481Xlen((const void*)0xa806f0);
        }
        char* d = v138.b;
        if (c > 0)
        {
            do
            {
                *d = d[(sb - d)];
                d++;
            }
            while (--c);
        }
        *d = 0;
        G_STR_FREE(t0);
    }
    int ctl = 0xabcde01;
    cnt = 0;
    idx = 0;
    cnt = 0;
    idx = 0;
    gm481Str s68_s1;
    if (n1)
    {
        t = 0;
        ctl += 2;
        G_LOOP(0x4773ffe1, th1, 0x6a3ff01c, 0x4a579570, 0xca579b63, sum1, G_ROW_INL, 0x4773ffe0, 0, __int64, G_MID_B);
        G_LOOP(0x4773ffe3, th1, 0x0a554ae8, 0x0a6cd8f9, 0xca579b63, sum3, G_ROW_CALL, 0x4773ffe2, 1, int, G_MID_B);
        G_LOOP(0x4773ffe5, th1, 0x6a3ff01c, 0x4a579c5b, 0x6a579ca4, sum6, G_ROW_CALL, 0x4773ffe4, 2, int, G_MID_C);
        if (!(a & 1))
        {
            y1 += rowH;
        }
        if (n1 >= 9 && cnt < 9)
        {
            G_BLANK;
            G_BLANK;
            G_BLANK;
            param->Child(rowB)->Show(1, 0);
            rowB++;
            {
                gm481Win* c = param->Child(rowA);
                rowA++;
                c->Show(1, 0);
            }
        }
        ctl++;
        t = gm481_g_clock->Now1();
        gm481Format(t, &s68);
        win->Child(ctl)->SetText(&s68);
        ctl++;
    }
    if (n2)
    {
        t = 0;
        ctl += 2;
        G_LOOP(0x4773ffe0, th2, 0x6a3ff01c, 0x4a579570, 0xea579e1a, sum2, G_ROW_CALL, 0x4773ffe1, 0, int, G_MID_C);
        G_LOOP(0x4773ffe2, th2, 0x0a554ae8, 0x0a6cd8f9, 0xea579e1a, sum4, G_ROW_CALL, 0x4773ffe3, 1, int, G_MID_B);
        G_LOOP(0x4773ffe4, th2, 0x6a3ff01c, 0x4a579c5b, 0x8a579e78, sum5, G_ROW_CALL, 0x4773ffe5, 2, int, G_MID_B);
        if (n2 >= 9 && cnt < 9)
        {
            G_BLANK;
            G_BLANK;
            G_BLANK;
            param->Child(rowB)->Show(1, 0);
            param->Child(rowA)->Show(1, 0);
        }
        if (!(b & 1))
        {
            y2 += rowH;
        }
        t = gm481_g_clock->Now2();
        gm481Format(t, &s68_s1);
        ctl++;
        win->Child(ctl)->SetText(&s68_s1);
    }
    G_TAILTEXT(0x67, 0xe, 0x0a554ae8, 0x2a6cd8fd);
    G_TAILTEXT(0xcf, h - 0xc3, 0x6a231eaa, 0x6a56b0bb);
    if (v138.b)
    {
        gm481Del(v138.b);
    }
    G_STR_FREE(s68_s1);
}
#pragma code_seg()
