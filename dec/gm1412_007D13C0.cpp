// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConfigRuleManager_VT {        // vtable 00abb34c, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int SetOptionsFromConfiguration();   // +0x10
    virtual int LogConfigurationToFile(int);   // +0x14
    virtual int ApplyOptionGroupSetting(int, int);   // +0x18
    virtual int GetOptionGroupAutoSetting(int);   // +0x1c
};
// ---- end generated types ----
//@@block 007D13C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32;
struct Reg { V4 V4 V4 virtual int get(const char* n); };
struct Pair { int a; char b; char pad[3]; };
struct IPair { int a; int b; };
struct Str659 { void assign(const char* b, const char* e); };
struct VP659 { Pair* begin; Pair* end; Pair* cap; void ins(Pair* pos, Pair* v, char* al, int x, int y); };
struct VI659 { IPair* begin; IPair* end; IPair* cap; void ins(IPair* pos, IPair* v, char* al, int x, int y); };
struct Rule {
  char name[0x8]; int f0c; int f10; u32 f14; u32 f18; char p1[0x34-0x1c];
  VI659 vi; char p2[0x4c-0x40]; VP659 vp; char p3[0x7c-0x58];
  void ctor(); void dtor(); void copy(Rule* r);
};
struct Rules { Rule* begin; Rule* end; Rule* cap; void erase(Rule* b, Rule* e); void ins(Rule* pos, Rule* v, char* al, int x, int y); };
struct LogS { V16 V4 V4 V1 V1 V1 virtual void __cdecl log(const char* f, ...); char* b; char* e; };
struct TextF { V4 virtual char isOpen(); bool write(const char* s, int n); };
struct Mgr {
  void* vt; char p0[6]; Rules rules; char p1[0x40-0x18]; Reg* reg; char p2[0x58-0x44]; LogS log; char p3[0x6c-0x64]; TextF text;
  void SetFallbackRules();
};
#define PUSHP(R, E, NAME, V) \
  t.a = reg->get(NAME); t.b = V; \
  if (E != R.vp.cap) { if (E) { E->a = t.a; E->b = V; } E += 1; R.vp.end = E; } \
  else { R.vp.ins(E, &t, &al, 1, 1); E = R.vp.end; }
#define PUSHR(R) { Rule* c = v->end; \
  if (c != v->cap) { if (c) c->copy(&R); v->end++; } \
  else v->ins(c, &R, &al, 1, 1); }
#pragma code_seg(".text$007D13C0")
void Mgr::SetFallbackRules()
{
    char al;
    Pair t;
    IPair it;
    Rule r1, r2, r3;
    Pair* e;
    IPair* ie;
    Rules* v;
    TextF* tf = &text;
    if (tf->isOpen())
    {
        log.log("Using fallback rules.\n");
        char* s = log.b;
        tf->write(s, log.e - s);
    }
    v = &rules;
    v->erase(rules.begin, rules.end);
    r1.ctor();
    ((Str659*)&r1)->assign("standard software", "");
    {
        u32 a = r1.f14 & ~1u;
        u32 b = r1.f18 | 1;
        t.a = reg->get("RenderCloudsAndFog");
        r1.f14 = a;
        r1.f18 = b;
    }
    e = r1.vp.end;
    t.b = 0;
    if (e != r1.vp.cap)
    {
        r1.vp.end = e;
        if (e)
        {
            e->b = 0;
            e->a = t.a;
        }
        e += 1;
    }
    else
    {
        e = r1.vp.end;
        r1.vp.ins(e, &t, &al, 1, 1);
    }
    PUSHP(r1, e, "RenderShadows", 0)
  PUSHP(r1, e, "RenderDecals", 0)
  PUSHP(r1, e, "UseSecondStage", 0)
  PUSHR(r1)
  r2.ctor();
    ((Str659*)&r2)->assign("standard hardware", "");
    t.a = reg->get("RenderCloudsAndFog");
    t.b = 1;
    e = r2.vp.end;
    if (e != r2.vp.cap)
    {
        if (e != 0)
        {
            e->a = t.a;
            e->b = 1;
        }
        e += 1;
        r2.vp.end = e;
    }
    else
    {
        r2.vp.ins(e, &t, &al, 1, 1);
        e = r2.vp.end;
    }
    PUSHP(r2, e, "RenderShadows", 1)
  PUSHP(r2, e, "RenderDecals", 1)
  PUSHP(r2, e, "UseSecondStage", 0)
  PUSHR(r2)
  r3.ctor();
    ((Str659*)&r3)->assign("two stages", "");
    ie = r3.vi.end;
    r3.f0c = 1;
    it.a = 8;
    it.b = 2;
    if (ie != r3.vi.cap)
    {
        if (ie)
        {
            ie->a = 8;
            ie->b = 2;
        }
        r3.vi.end = ie + 1;
    }
    else
    {
        r3.vi.ins(ie, &it, &al, 1, 1);
    }
    t.a = reg->get("UseSecondStage");
    t.b = 1;
    e = r3.vp.end;
    if (e != r3.vp.cap)
    {
        if (e)
        {
            e->a = t.a;
            e->b = 1;
        }
        r3.vp.end = e + 1;
    }
    else
    {
        r3.vp.ins(e, &t, &al, 1, 1);
    }
    PUSHR(r3)
  r3.dtor();
    r2.dtor();
    r1.dtor();
}
#pragma code_seg()




