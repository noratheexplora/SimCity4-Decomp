// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Advice_VT {        // vtable 00a808b8, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
struct cISC4Advice_VT {        // interface of cSC4Advice, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
// ---- end generated types ----
//@@block 00409300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct Inner {
    char* b; char* e; char* c;
    void init(char* s, char* t, char* al);
    void init2(char* s, char* t, char* al);
    void assign(char* s, char* t, char* al);
};
struct Str {
    void** vt; Inner v; int m10;
    Str(int x);
    char* cstr();
};
struct RawStr { void** vt; Inner v; int m10; };
struct VS { V4 virtual void f10(int x); V4 V4 V1 V1 V1 V4 V1 V1 virtual void f58(int a, int b); };
struct Lua {
    V4 V1 V1 V1 virtual void f1c(int t);
    V1 V1 V1 virtual void f2c(int n);
    V4 V4 V4 virtual int f60(int i);
    V4 V4 virtual void f84(int k);
    V4 virtual void f98(int i);
};
extern void* strvt[];
extern char lit[];
extern char fmt[];
void dealloc(void* p);
Inner* addstr(Inner* ret, const Inner* a, const Inner* c);
void convurl(void* a, void* b);
void convenc(void* a, int cp, void* b);
struct K3 { int a, b, c; };
struct Val {
    V4 V1 virtual int f14();
    V4 V4 virtual void f38(void* s);
    V4 V4 V4 virtual void __cdecl f6c(char* f, ...);
    void FromText(char* s);
    bool Load(int a, int c);
    void Tokens(int a, int c);
    void GetKey(K3* k);
};
struct Pair { int a; Val* v; };
struct Reader {
    int top; int p4; Lua* lua; char ok; char pad[3]; RawStr str;
    Reader(int x, char* name, int t);
    __forceinline ~Reader() {
        if (ok) lua->f1c(top);
        char* b = str.v.b;
        str.vt = strvt;
        if (b) dealloc(b);
    }
};
struct Obj {
    V4 V4 V1 V1 virtual int f28();
    V1 V1 V1 V4 virtual void f48(void* a);
    virtual void f4c();
};
extern Obj* g_o;
extern char* g_adv;
struct Adv {
    V4 V4 V1 V1 virtual int f28();
    V1 V1 V1 virtual void f38(int a, int c);
    virtual bool f3c(int a);
    int p4, p8, pc;
    Pair* m10; Pair* m14;
    char pad[0x88 - 0x18];
    int m88;
    bool Run();
};
#pragma code_seg(".text$00409300")
bool Adv::Run()
{
    if (m10 != m14)
    {
        Obj* o = g_o;
        o->f48(this);
        int x = o->f28();
        Reader rd(x, g_adv, m88);
        if (rd.ok)
        {
            Pair* end = m14;
            Pair* it = m10;
            if (it != end)
            {
                const uint np = (uint)-1;
                do
                {
                    Pair* cur = it++;
                    int a = cur->a;
                    Val* val = cur->v;
                    if (rd.ok)
                    {
                        ((VS*)&rd.str)->f58(0, -1);
                        rd.lua->f84(a);
                        rd.lua->f98(-2);
                        ((VS*)&rd.str)->f10(rd.lua->f60(-1));
                        rd.lua->f2c(1);
                    }
                    char al;
                    uint len = rd.str.v.e - rd.str.v.b;
                    RawStr s;
                    s.v.b = 0;
                    s.v.e = 0;
                    s.v.c = 0;
                    const uint* m = len < np ? &len : &np;
                    s.v.init(rd.str.v.b, rd.str.v.b + *m, &al);
                    s.vt = strvt;
                    s.m10 = 0;
                    convurl(&s, &s);
                    val->FromText(((Str*)&s)->cstr());
                    if (!val->Load(0, 0))
                    {
                        RawStr pre;
                        pre.v.b = 0;
                        pre.v.e = 0;
                        pre.v.c = 0;
                        pre.v.init2(lit, lit + 29, &al);
                        pre.vt = strvt;
                        pre.m10 = 0;
                        Inner tmp;
                        Inner* r = addstr(&tmp, &pre.v, &s.v);
                        RawStr t2;
                        t2.v.b = 0;
                        t2.v.e = 0;
                        t2.v.c = 0;
                        t2.v.init(r->b, r->e, &al);
                        t2.m10 = 0;
                        char* tb = t2.v.b;
                        s.v.assign(tb, t2.v.e, &al);
                        t2.vt = strvt;
                        if (tb)
                        {
                            dealloc(tb);
                        }
                        if (tmp.b)
                        {
                            dealloc(tmp.b);
                        }
                        pre.vt = strvt;
                        if (pre.v.b)
                        {
                            dealloc(pre.v.b);
                        }
                        convenc(&s, 0x4e4, &s);
                        val->f38(&s);
                    }
                    val->Tokens(0, 1);
                    if (f3c(0x200))
                    {
                        K3 k;
                        k.a = 0;
                        k.b = 0;
                        k.c = 0;
                        val->GetKey(&k);
                        if (k.c != 0)
                        {
                            Str text(val->f14());
                            val->f6c(fmt, k.c, text.cstr(), f28());
                            text.vt = strvt;
                            if (text.v.b)
                            {
                                dealloc(text.v.b);
                            }
                        }
                    }
                    s.vt = strvt;
                    if (s.v.b)
                    {
                        dealloc(s.v.b);
                    }
                }
                while (it != end);
            }
        }
        o->f4c();
        f38(0x10, 0);
    }
    return true;
}
#pragma code_seg()

// submitted: wave14-a; model claude-opus-5-5
// improves: 00409300
