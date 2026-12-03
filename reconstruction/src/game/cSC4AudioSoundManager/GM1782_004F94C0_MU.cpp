//@@block 004F94C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw_004F94C0 { T v; W_prmw_004F94C0() {} W_prmw_004F94C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004F94C0 &operator=(T x) { v = x; return *this; } };
struct IC_004F94C0 { V1 V1 virtual void Release(); V4 virtual bool S7(); virtual void S8(); virtual void S9(); };
struct ID { V1 V1 virtual void Release(); V1 virtual int S4(int); };
struct Snd_004F94C0;
struct PP_004F94C0 { bool F9100(Snd_004F94C0*); };
struct LN_004F94C0 { LN_004F94C0* next; LN_004F94C0* prev; Snd_004F94C0* val; };
struct Snd_004F94C0 { int refc; char p4[8]; IC_004F94C0* fc; ID* f10; char p14[0x38]; LN_004F94C0* f4c; PP_004F94C0* f50; unsigned char F9150(); char Pause(int); void F88d0(); };
struct HN_004F94C0 { HN_004F94C0* next; unsigned key; Snd_004F94C0* val; };
struct HT_004F94C0;
struct It { HN_004F94C0* n; HT_004F94C0* t; It(HN_004F94C0* a, HT_004F94C0* b) : n(a), t(b) {} };
struct BV94_004F94C0 { HN_004F94C0** b; HN_004F94C0** e; HN_004F94C0** c; unsigned size() const { return e - b; } HN_004F94C0* operator[](unsigned i) const { return b[i]; } };
struct HT_004F94C0 { int f0; BV94_004F94C0 bk; unsigned num;
  unsigned bkt_004F94C0(const unsigned& k) const { return k % bk.size(); }
  It find(const unsigned& k) { unsigned n = bkt_004F94C0(k); HN_004F94C0* f; for (f = bk[n]; f && !(f->key == k); f = f->next) {} return It(f, this); }
  It end() { return It(0, this); }
  void erase(const It&); };
extern "C" void FUN_0090cf63_004F94C0(void*);
struct SM_004F94C0 { char p0[0x34]; HT_004F94C0 ht; LN_004F94C0* f48; int f4c; W_prmw_004F94C0<int> p50; int f54; int f58; bool Stop(unsigned id, bool now); };
#pragma code_seg(".text$004F94C0")
bool SM_004F94C0::Stop(unsigned id, bool now)
{
    It it = ht.find(id);
    if (it.n == ht.end().n)
        return false;
    Snd_004F94C0* s = it.n->val;
    if (s)
        s->refc++;
    LN_004F94C0* h = f48;
    for (LN_004F94C0* p = h->next; p != h; p = p->next)
    {
        if (p->val == s)
        {
            LN_004F94C0* nx = p->next;
            LN_004F94C0* pv = p->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63_004F94C0(p);
            break;
        }
    }
    {
        It t2 = it;
        ht.erase(t2);
    }
    f4c--;
    if (s->f4c->next != s->f4c)
        s->F9150();
    else
    {
        s->Pause(0);
        if (s->fc->S7())
        {
            if (now)
                s->fc->S9();
            else if (s->f10->S4(0x33))
                s->fc->S8();
        }
        if (s->f10->S4(0x33))
        {
            if (!s->f50)
                f58--;
        }
        else
            f54--;
    }
    if (s->f50)
        s->f50->F9100(s);
    if (ID* d = s->f10)
    {
        s->f10 = 0;
        d->Release();
    }
    if (IC_004F94C0* c = s->fc)
    {
        s->fc = 0;
        c->Release();
    }
    s->F88d0();
    s->F88d0();
    return true;
}
#pragma code_seg()
