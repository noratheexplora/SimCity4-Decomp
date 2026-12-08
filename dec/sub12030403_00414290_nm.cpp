#define GS4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct GIU {
    virtual bool QI(unsigned int id, void* out);
    virtual void AddRef();
    virtual void Release();
};
struct GISink : GIU {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Set(GIU* o);
};
struct GIFw {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned int a, unsigned int b, void* out);
};
struct GIDir {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void Get(unsigned int a, unsigned int b, void* out);
};
struct GIAlloc {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int n);
    virtual void Free(void* p);
};
struct GARC { void* p; void Dtor(); };
struct GNode { GNode* next; GNode* prev; GIU* data; };
struct GList {
    GNode* head;
    void Clear();
    unsigned int Size() {
        unsigned int n = 0;
        for (GNode* p = head->next; p != head; p = p->next) n++;
        return n;
    }
};
void* FUN_0090cf54(unsigned int n);
void FUN_0090cf63(void* p);
extern void* DAT_00a80810[];
struct GStats {
    void* vt; char* begin; char* end; char* cap;
    int f10; int f14; int f18; int f1c; int f20;
    unsigned int count;
    float value;
    int f2c; int f30; int f34;
    double f38;
};
struct GILog {
    GS4(a) GS4(b) GS4(c) virtual void s12();
    virtual void Stat(const char* name, double v);
    virtual void Stat2(const char* name, double v, GISink* s);
};
struct GICity {
    GS4(a) GS4(b) GS4(c) GS4(d) GS4(e) GS4(f) GS4(g) GS4(h) GS4(i) GS4(j) GS4(k) GS4(l)
    virtual void Fill(GList* l);
};
struct GIMgr {
    GS4(a) GS4(b) GS4(c) virtual void s12(); virtual void s13();
    virtual void Sum(GStats* s, void* tag);
    virtual void Sum2(GStats* s, void* tag);
    virtual int Count();
    virtual void s17(); virtual void s18(); virtual void s19();
    virtual void Grade(GIU* o, float* a, float* b, int flag);
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void Cover(GIU* o, GStats* s);
    virtual void Cover2(GIU* o, GStats* s);
    GS4(d) GS4(e) GS4(f) GS4(g) virtual void s44(); virtual void s45(); virtual void s46();
    virtual void Find(GList* l, void* tag);
    virtual void s48();
    virtual void Find2(GList* l, void* tag);
};
extern GILog* DAT_00b207c0;
extern GIMgr* DAT_00b43da4;
extern GICity* DAT_00b43d0c;
extern GIAlloc* DAT_00b207e4;
extern char DAT_00b2083c[]; extern char DAT_00b20848[]; extern char DAT_00b20854[];
extern char DAT_00b2080c[]; extern char DAT_00b20824[]; extern char DAT_00b20830[];
extern char DAT_00b207e8[]; extern char DAT_00b207f4[]; extern char DAT_00b20800[];
extern char DAT_00a82200[]; extern char DAT_00a821e8[]; extern char DAT_00a821d4[];
extern char DAT_00a821c4[]; extern char DAT_00a821b0[]; extern char DAT_00a8219c[];
extern char DAT_00a82188[]; extern char DAT_00a82178[]; extern char DAT_00a82168[];
extern char DAT_00a82154[]; extern char DAT_00a82140[]; extern char DAT_00a82130[];
extern char DAT_00a82120[]; extern char DAT_00a8210c[]; extern char DAT_00a820f8[];
extern char DAT_00a820e4[]; extern char DAT_00a820d4[]; extern char DAT_00a820c4[];
extern char DAT_00a820b0[]; extern char DAT_00a8209c[]; extern char DAT_00a82084[];
extern char DAT_00a82070[]; extern char DAT_00a82058[]; extern char DAT_00a8203c[];
extern char DAT_00a82028[]; extern char DAT_00a82014[]; extern char DAT_00a82004[];
GIFw* FUN_008793ec();
GIDir* FUN_0090ddf1();
inline GIAlloc* gStatsAlloc() {
    if (DAT_00b207e4 == 0) {
        GARC t;
        t.p = 0;
        GIFw* f = FUN_008793ec();
        if (f != 0) f->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e4 = (GIAlloc*)t.p;
        t.Dtor();
    }
    return DAT_00b207e4;
}
#define GRESET(x) if (x != 0) { GIU* tmp_ = x; x = 0; tmp_->Release(); }
#define GSCAN(WORST, GETTER, FLAG) \
    GIU* worstP = 0; \
    minG = 3.4028235e38f; \
    minP = 3.4028235e38f; \
    if (cnt != 0.0f) { \
        while (list.head->next != list.head) { \
            GIU* o = list.head->prev->data; \
            mgr->Grade(o, &grade, &gradeB, FLAG); \
            if (grade < minG) { WORST = o; minG = grade; } \
            mgr->GETTER(o, &stats); \
            float v = stats.value * 100.0f; \
            if (v < minP) { minP = v; worstP = o; } \
            o->Release(); \
            GNode* n = list.head->prev; \
            GNode* pv = n->prev; \
            GNode* nx = n->next; \
            pv->next = nx; \
            nx->prev = pv; \
            gStatsAlloc()->Free(n); \
        } \
    }
#define GTARGET(WORST) \
    if (WORST != 0) { \
        GRESET(obj) \
        WORST->QI(1, &obj); \
        GIDir* dir = FUN_0090ddf1(); \
        GRESET(sink) \
        dir->Get(0x6a26d049, 0x6a26d050, &sink); \
        sink->Set(obj); \
    }
#define GFINISH(WORST, N1, N2) \
    GRESET(sink) \
    GTARGET(WORST) \
    log->Stat2(N1, minG * 100.0f, sink); \
    GRESET(sink) \
    GTARGET(worstP) \
    log->Stat2(N2, minP, sink);
#pragma code_seg(".text$00414290")
void FUN_00414290()
{
    GILog* log = DAT_00b207c0;
    GIMgr* mgr = DAT_00b43da4;
    GICity* city = DAT_00b43d0c;
    GStats stats;
    stats.begin = 0;
    stats.end = 0;
    stats.cap = 0;
    char* buf = (char*)FUN_0090cf54(8);
    stats.cap = buf + 8;
    stats.begin = buf;
    stats.end = buf;
    *buf = 0;
    stats.vt = DAT_00a80810;
    stats.f10 = 0;
    stats.value = 0;
    stats.f2c = 0;
    stats.f34 = 0;
    GList list;
    list.head = 0;
    GNode* h = (GNode*)gStatsAlloc()->Alloc(0xc);
    h->next = h;
    h->prev = h;
    list.head = h;
    float grade = 0;
    float gradeB = 0;
    GISink* sink = 0;
    GIU* obj = 0;
    float minG;
    float minP;
    float cnt;
    float total;
    city->Fill(&list);
    mgr->Find2(&list, DAT_00b2083c);
    cnt = (float)list.Size();
    total = cnt;
    log->Stat(DAT_00a82200, cnt);
    {
        GIU* worstG1 = 0;
        GSCAN(worstG1, Cover2, 0)
    GFINISH(worstG1, DAT_00a821e8, DAT_00a821d4)
    }
    city->Fill(&list);
    mgr->Find2(&list, DAT_00b20848);
    cnt = (float)list.Size();
    total += cnt;
    log->Stat(DAT_00a821c4, cnt);
    {
        GIU* worstG2 = 0;
        GSCAN(worstG2, Cover2, 0)
    GFINISH(worstG2, DAT_00a821b0, DAT_00a8219c)
    }
    mgr->Sum2(&stats, DAT_00b20854);
    {
        float n = (float)stats.count;
        log->Stat(DAT_00a82188, n / ((float)mgr->Count() + 1.0f) * 100.0f);
    }
    {
        float pct = 0.0;
        if (total > 0.0f)
        {
            pct = stats.value / total * 100.0f;
        }
        log->Stat(DAT_00a82178, pct);
    }
    city->Fill(&list);
    mgr->Find(&list, DAT_00b2080c);
    cnt = (float)list.Size();
    log->Stat(DAT_00a82168, cnt);
    {
        GIU* worstG = 0;
        GSCAN(worstG, Cover, 1)
    GFINISH(worstG, DAT_00a82154, DAT_00a82140)
    }
    mgr->Sum(&stats, DAT_00b2080c);
    {
        float pct = 0.0f;
        if (cnt > 0.0f)
        {
            pct = stats.value / cnt * 100.0f;
        }
        log->Stat(DAT_00a82130, pct);
    }
    city->Fill(&list);
    mgr->Find(&list, DAT_00b20824);
    cnt = (float)list.Size();
    log->Stat(DAT_00a82120, cnt);
    {
        GIU* worstG = 0;
        GSCAN(worstG, Cover, 1)
    GFINISH(worstG, DAT_00a8210c, DAT_00a820f8)
    }
    mgr->Sum(&stats, DAT_00b20824);
    log->Stat(DAT_00a820e4, (double)stats.count);
    {
        float pct = 0.0f;
        if (cnt > 0.0f)
        {
            pct = stats.value / cnt * 100.0f;
        }
        log->Stat(DAT_00a820d4, pct);
    }
    city->Fill(&list);
    mgr->Find(&list, DAT_00b20830);
    cnt = (float)list.Size();
    log->Stat(DAT_00a820c4, cnt);
    {
        GIU* worstG = 0;
        GSCAN(worstG, Cover, 1)
    GFINISH(worstG, DAT_00a820b0, DAT_00a8209c)
    }
    mgr->Sum(&stats, DAT_00b20830);
    log->Stat(DAT_00a82084, (double)stats.count);
    {
        float pct = 0.0f;
        if (cnt > 0.0f)
        {
            pct = stats.value / cnt * 100.0f;
        }
        log->Stat(DAT_00a82070, pct);
    }
    mgr->Sum(&stats, DAT_00b2080c);
    {
        log->Stat(DAT_00a82058, ((float)stats.count) / ((float)mgr->Count() + 1.0f) * 100.0f);
    }
    GICity* c_144 = city;
    c_144->Fill(&list);
    mgr->Find(&list, DAT_00b2080c);
    log->Stat(DAT_00a8203c, (double)list.Size());
    c_144->Fill(&list);
    mgr->Find(&list, DAT_00b207e8);
    log->Stat(DAT_00a82028, (double)list.Size());
    GICity* c_61 = *(GICity* *)&city;
    c_61->Fill(&list);
    mgr->Find(&list, DAT_00b207f4);
    log->Stat(DAT_00a82014, (double)list.Size());
    c_61->Fill(&list);
    mgr->Find(&list, DAT_00b20800);
    log->Stat(DAT_00a82004, (double)list.Size());
    c_61->Fill(&list);
    if (obj != 0)
    {
        obj->Release();
    }
    if (sink != 0)
    {
        sink->Release();
    }
    list.Clear();
    stats.vt = DAT_00a80810;
    if (stats.begin != 0)
    {
        FUN_0090cf63(stats.begin);
    }
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
// fixes-bug: best draft logs the 0xa82178 percentage before computing it (always passes 0) and needs a volatile read of city; original computes stats.value/total*100 first (size now 4591 = original)
// improves: 00414290
