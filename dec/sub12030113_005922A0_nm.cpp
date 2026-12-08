//@@block 005922A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned long ul;
typedef unsigned int size_tt;
extern "C" void* memmove(void*, const void*, size_tt);
void* operator new(size_tt);
void operator delete(void*);

struct TrueType602 {};

__forceinline const unsigned int& max602(const unsigned int& a, const unsigned int& b) {
    return a < b ? b : a;
}
__forceinline ul* copy602(ul* first, ul* last, ul* dest) {
    ul* r;
    if (last == first) {
        r = dest;
    } else {
        int n = (char*)last - (char*)first;
        r = (ul*)((char*)memmove(dest, first, n) + n);
    }
    return r;
}

struct Vec602 {
    ul* b; ul* e; ul* c;
    void insert_overflow(ul* pos, const ul& x, const TrueType602& t, unsigned int n, bool atend); // 0051ca60
    __forceinline void push_call(const ul& x) {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            TrueType602 t;
            insert_overflow(e, x, t, 1, true);
        }
    }
    __forceinline void push_inl(const ul& x) {
        ul* fin = e;
        if (fin != c) {
            if (fin) *fin = x;
            ++e;
        } else {
            ul* ns = b;
            unsigned int sz = fin - ns;
            unsigned int one = 1;
            unsigned int len = sz + max602(sz, one);
            if (len) ns = (ul*)operator new(len * 4);
            else ns = 0;
            ul* nf = copy602(b, fin, ns);
            *nf = x;
            fin = nf + 1;
            if (b) operator delete(b);
            b = ns;
            e = fin;
            c = ns + len;
        }
    }
};

struct Range602 {
    ul* b; ul* e;
    __forceinline void erase_to(ul* out) {
        e = copy602(e, e, out);
    }
};

struct Sub602 {
    V4 virtual int slot4();
    V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual int slot14();
};
struct Base602 {
    V1 V1 virtual bool Done();
};
struct Item602 : Base602 { Sub602 sub; };
struct Plain602 : Base602 { int state; };

struct List602 {
    void erase(ul* first, ul* last); // 0058fec0
    ul* b; ul* e;
};
struct Str602 {
    char* b; char* e;
    __forceinline void clear() {
        if (b != e) {
            *b = 0;
            e = b;
        }
    }
};
struct Effect602 {
    bool Finished(); // 005bfd70
    char p0[8];
    int state;
    Str602 name;
    char p14[4];
    int m18;
    int m1c;
    int m20;
    char p24[0x114 - 0x24];
    List602 list;
};

struct Mgr602 {
    char p0[0x1b4];
    char busy;
    char p1b5[0xb94 - 0x1b5];
    Effect602** tblA;
    char pb98[0xbac - 0xb98];
    ul* aB; ul* aE;
    char pbb4[4];
    Vec602 aDone;
    Plain602** tblG;
    char pbc8[0xbd0 - 0xbc8];
    Range602 g;
    char pbd8[4];
    Vec602 gDone;
    Item602** tblC;
    char pbec[0xbf4 - 0xbec];
    Range602 cc;
    char pbfc[4];
    Vec602 cDone;
    Item602** tblF;
    char pc10[0xc18 - 0xc10];
    Range602 f;
    char pc20[4];
    Vec602 fDone;
    Item602** tblD;
    char pc34[0xc3c - 0xc34];
    Range602 d;
    char pc44[4];
    Vec602 dDone;
    Item602** tblE;
    char pc58[0xc60 - 0xc58];
    Range602 ee;
    char pc68[4];
    Vec602 eDone;
    char pc78[0xc94 - 0xc78];
    int active;

    void ActivateNewVisualEffects(); // 005921b0
    void Update();
};

#pragma code_seg(".text$005922A0")
void Mgr602::Update() {
    ul* out = aB;
    ul* it = out;
    bool changed = false;
    active = 0;
    busy = 1;
    for (; it != aE; ++it) {
        if (!tblA[*it]->Finished()) {
            ++active;
        } else if (tblA[*it]->state == 1) {
            Effect602* p = tblA[*it];
            p->list.erase(p->list.b, p->list.e);
            tblA[*it]->name.clear();
            tblA[*it]->m18 = 0;
            tblA[*it]->m1c = 0;
            tblA[*it]->m20 = -1;
            aDone.push_call(*it);
            changed = true;
            continue;
        }
        *out = *it;
        ++out;
    }
    aE = copy602(aE, aE, out);
    if (changed) {
        ul* o;
        ul* i;
        o = cc.b;
        for (i = o; i != cc.e; ++i) {
            if (tblC[*i]->sub.slot14() == 1 && !tblC[*i]->Done()) {
                cDone.push_call(*i);
            } else {
                *o = *i;
                ++o;
            }
        }
        cc.erase_to(o);

        o = d.b;
        for (i = o; i != d.e; ++i) {
            if (tblD[*i]->sub.slot14() == 1 && !tblD[*i]->Done()) {
                dDone.push_inl(*i);
            } else {
                *o = *i;
                ++o;
            }
        }
        d.erase_to(o);

        o = ee.b;
        for (i = o; i != ee.e; ++i) {
            if (tblE[*i]->sub.slot14() == 1 && !tblE[*i]->Done()) {
                eDone.push_inl(*i);
            } else {
                *o = *i;
                ++o;
            }
        }
        ee.erase_to(o);

        o = f.b;
        for (i = o; i != f.e; ++i) {
            if (tblF[*i]->sub.slot4() == 1 && !tblF[*i]->Done()) {
                fDone.push_inl(*i);
            } else {
                *o = *i;
                ++o;
            }
        }
        f.erase_to(o);

        o = g.b;
        for (i = o; i != g.e; ++i) {
            Plain602* pl = tblG[*i];
            if (pl->state == 1 && !pl->Done()) {
                gDone.push_inl(*i);
            } else {
                *o = *i;
                ++o;
            }
        }
        g.erase_to(o);
    }
    busy = 0;
    ActivateNewVisualEffects();
}
#pragma code_seg()


// submitted: wave11-d; model claude-opus-5-5
// improves: 005922A0
