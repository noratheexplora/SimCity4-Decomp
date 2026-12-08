//@@block 006866E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char vtRZ;
extern "C" unsigned RZConvert(const char* s);
extern "C" void ThrowLen(const char* s);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str;
extern "C" Str* StrPlus(Str* ret, const Str* a, const char* b);
struct Str {
    char* start;
    char* finish;
    char* eos;
    void Init(const Str* o, unsigned pos, unsigned n, char* tag);
    void assign(char* a, char* b, char* tag);
    void RangeInit(char* a, char* b, char* tag);
};
struct RZS {
    void* vt;
    Str s;
    W_prmw<int> rc;
    __forceinline RZS()
    {
        s.start = 0;
        s.finish = 0;
        s.eos = 0;
        char* p = (char*)::operator new(8);
        s.start = p;
        s.finish = p;
        s.eos = p + 8;
        *p = 0;
        vt = &vtRZ;
        rc = 0;
    }
    __forceinline RZS(const Str* o, char* tag)
    {
        s.Init(o, 0, (unsigned)-1, tag);
        vt = &vtRZ;
        rc = 0;
    }
    __forceinline ~RZS()
    {
        vt = &vtRZ;
        if (s.start) ::operator delete(s.start);
    }
    void LTrim();
    void RTrim();
    RZS* SplitToken(RZS* ret, const char* sep);
    const char* c_str();
};
struct IFace { V1 virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct ViewP { V64 V64 V16 V4 V1 V1 V1 virtual void SetType(unsigned t); virtual void SetB(unsigned b); char pad[0xe0]; };
struct View : ViewP, IFace { View(); };
struct Entry {
    unsigned a;
    W_prmw<unsigned> b;
    RZS name;
    IFace* ptr;
    __forceinline Entry() { ptr = 0; }
    __forceinline ~Entry() { if (ptr) ptr->Release(); }
    void Copy(const Entry* o);
};
struct Vec {
    Entry* start;
    Entry* finish;
    Entry* eos;
    void InsertOverflow(Entry* pos, const Entry* x, char* tag, unsigned n, unsigned atEnd);
};
struct Owner { char pad[0x100]; Vec v; };
__forceinline const unsigned& MinU(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
#pragma code_seg(".text$006866E0")
void __cdecl FUN_006866e0(RZS* key, RZS* val, Owner* owner)
{
    char more;
    Entry e;
    RZS* c_85 = *(RZS* *)&val;
    RZS b(c_85 ? &val->s : 0, &more);
    RZS parts[2];
    more = 1;
    unsigned npos = (unsigned)-1;
    RZS* cur = parts;
    do
    {
        b.LTrim();
        char tmpBuf[0x14];
        char tokDummy[0x10];
        RZS* ret = b.SplitToken((RZS*)tmpBuf, ",");
        const Str* tk = ret ? &ret->s : 0;
        char* p = tk->start;
        unsigned len = (unsigned)(tk->finish - p);
        unsigned m = MinU(len, npos);
        int n = (int)((p + m) - p);
        unsigned size = (unsigned)n + 1;
        {
            char* ns = 0;
            if (size <= (unsigned)-1 && size > 0)
            {
                ns = (char*)::operator new(size);
            }
            else
            {
                ThrowLen("basic_string");
            }
            char* d = ns;
            for (int k = n; k > 0; --k)
            {
                *d++ = *p++;
            }
            *d = 0;
            {
                RZS* t = (RZS*)tmpBuf;
                if (t->s.start)
                {
                    ::operator delete(t->s.start);
                }
                t->vt = &vtRZ;
            }
            if (ns == d)
            {
                more = 0;
                b.RTrim();
                RZS* c = cur++;
                if (&b.s != &c->s)
                {
                    c->s.assign(b.s.start, b.s.finish, &more);
                }
            }
            else
            {
                RZS* c_95 = *(RZS* *)&cur;
                RZS* c = cur++;
                if ((Str*)tokDummy != &c->s)
                {
                    c->s.assign(ns, d, &more);
                }
            }
            if (ns)
            {
                ::operator delete(ns);
            }
        }
    }
    while (more);
    unsigned id1 = RZConvert(parts[0].c_str());
    unsigned id2 = RZConvert(parts[1].c_str());
    View* v = new View;
    e.a = 0x6534284a;
    e.b = id1;
    const Str* k1 = key ? &key->s : 0;
    if (k1 != &e.name.s)
    {
        RZS c_213 = e.name;
        e.name.s.assign(k1->start, k1->finish, &more);
    }
    {
        IFace* t = v;
        if (t)
        {
            t->AddRef();
        }
        IFace* old = e.ptr;
        if (t != old)
        {
            if (t)
            {
                t->AddRef();
            }
            e.ptr = t;
            if (old)
            {
                old->Release();
            }
        }
        if (t)
        {
            t->Release();
        }
    }
    v->SetType(e.a);
    v->SetB(id2);
    Vec* vec = &owner->v;
    Entry* f = vec->finish;
    if (f != vec->eos)
    {
        if (f)
        {
            f->Copy(&e);
        }
        vec->finish++;
    }
    else
    {
        vec->InsertOverflow(f, &e, &more, 1, 1);
    }
    if (id2)
    {
        View* v2 = new View;
        e.a = 0x5342861;
        e.b = id2;
        Str t1;
        Str t2;
        t2.start = 0;
        t2.finish = 0;
        {
            const Str* r = StrPlus(&t1, (key ? &key->s : 0), " Cohort");
            t2.RangeInit((r->start), (r->finish), &more);
        }
        t2.eos = 0;
        char* t2s = t2.start;
        e.name.s.assign(t2s, t2.finish, &more);
        if (t2s)
        {
            ::operator delete(t2s);
        }
        if (t1.start)
        {
            ::operator delete(t1.start);
        }
        {
            IFace* t = v2;
            IFace* old = e.ptr;
            if (t)
            {
                t->AddRef();
            }
            if (t != old)
            {
                if (t)
                {
                    t->AddRef();
                }
                e.ptr = t;
                if (old)
                {
                    old->Release();
                }
            }
            if (t)
            {
                t->Release();
            }
        }
        v2->SetType(e.a);
        v2->SetB(id2);
        Entry* f2 = vec->finish;
        if (f2 != vec->eos)
        {
            if (f2)
            {
                f2->Copy(&e);
            }
            vec->finish++;
        }
        else
        {
            vec->InsertOverflow(f2, &e, &more, 1, 1);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006866E0
// cleaner: volatile removed (automatic)
