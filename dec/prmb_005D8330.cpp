// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4GlyphTextureManager_00aa2a88_VT {        // vtable 00aa2a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4GlyphTextureManager_00aa2aa0_VT {        // vtable 00aa2aa0, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4GlyphTextureManager_00aa2ad4_VT {        // vtable 00aa2ad4, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetGlyphTexture(int, int);   // +0xc
    virtual int StringToGlyphTextureArray(int, int, int);   // +0x10
    virtual int GetCachedStringTexture(int, int, int);   // +0x14
};
// ---- end generated types ----
//@@block 005D8330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void __cdecl FUN_0090cf63(void*);
extern char DAT_00a80810[];
extern int DAT_00b43cd4;
struct Bind_005D8330 { void Release(); };
struct Obj_005D8330 { V1 virtual void AddRef(); virtual void Release(); };
struct LN_005D8330 { LN_005D8330* next; LN_005D8330* prev; Bind_005D8330* bind; Obj_005D8330* obj; };
struct Tag_005D8330 {};
struct Str_005D8330 { Z_prmz<char *> b; Z_prmz<char *> e; Z_prmz<char *> c; void Assign(const char*, const char*, const Tag_005D8330&); };
struct Ka_005D8330 { int a; };
struct Key_005D8330 : Ka_005D8330, Str_005D8330 {};
struct Entry_005D8330 { char pad[0x2d]; Bind_005D8330* binding; };
struct TN_005D8330 { int color; TN_005D8330* parent; TN_005D8330* left; TN_005D8330* right; Key_005D8330 key; int f20; int id; Entry_005D8330* entry; };
struct Win_005D8330 { V1 virtual void AddRef(); virtual void Release(); };
struct WM_005D8330 { V4 V1 virtual Win_005D8330* GetWindow(int); };
WM_005D8330* __stdcall FUN_00913c72();
struct RZS_005D8330 {
    void* vt; Str_005D8330 s; int x;
    const char* ToChar();
    __forceinline ~RZS_005D8330() { char* p = s.b; vt = DAT_00a80810; if (p) FUN_0090cf63(p); }
};
struct LK_005D8330 { RZS_005D8330 r; int id;  };
bool __cdecl FUN_0080ab90(const char*, Bind_005D8330**, Win_005D8330*, float*, float*, int);
struct Msg_005D8330 { V4 virtual unsigned int GetType(); };
struct GTM_005D8330 { char p0[0xc]; TN_005D8330* mc; char p10[8]; LN_005D8330* m18; int p1c; int m20; int p24; int m28; bool DoMessage(Msg_005D8330*); };
static __forceinline const unsigned int& umin_005D8330(const unsigned int& a, const unsigned int& b) { return a < b ? a : b; }
static __forceinline void Copy_005D8330(Str_005D8330* d, const Str_005D8330* s)
{
    const char* b = s->b;
    unsigned int len = s->e - b;
    unsigned int np = 0xffffffff;
    
    d->Assign(b, b + umin_005D8330(len, np), Tag_005D8330());
}
#pragma code_seg(".text$005D8330")
bool GTM_005D8330::DoMessage(Msg_005D8330* msg)
{
    bool r_86 = true;
    float uv[4];
    if (msg->GetType() == 0x8acaa95f)
    {
        LN_005D8330* l = m18;
        for (LN_005D8330* n = l->next; n != l; n = n->next)
        {
            n->bind->Release();
            n->obj->Release();
        }
        LN_005D8330* n2 = m18->next;
        while (n2 != m18)
        {
            n2 = (n2->next);
            FUN_0090cf63(n2);
        }
        m18->next = m18;
        m18->prev = m18;
        m20 = 0;
        m28 = 0;
        if (DAT_00b43cd4 != 0)
        {
            TN_005D8330* hdr = mc;
            for (TN_005D8330* it = mc->left; it != hdr;)
            {
                const Str_005D8330* src = (&it->key);
                {
                    LK_005D8330 k;
                    Copy_005D8330(&k.r.s, src);
                    k.r.x = 0;
                    k.id = it->id;
                    int a_63 = it->id;
                    Win_005D8330* win = FUN_00913c72()->GetWindow(a_63);
                    if (win)
                    {
                        win->AddRef();
                    }
                    {
                        RZS_005D8330 text;
                        text.x = 0;
                        Copy_005D8330(&text.s, &k.r.s);
                        text.vt = DAT_00a80810;
                        float out[2];
                        uv[2] = 1.0f;
                        *(int*)&uv[0] = 0;
                        *(int*)&uv[1] = 0;
                        uv[3] = 1.0f;
                        if (*(&(it->entry)->binding))
                        {
                            Bind_005D8330* volatile old = *(&(it->entry)->binding);
                            *(&(it->entry)->binding) = 0;
                            old->Release();
                        }
                        FUN_0080ab90(text.ToChar(), (&(it->entry)->binding), win, out, uv, 1);
                    }
                    if (win)
                    {
                        win->Release();
                    }
                }
                TN_005D8330* c_621 = *(TN_005D8330* volatile*)&it->right;
                TN_005D8330* nn = c_621;
                if (nn)
                {
                    do
                    {
                        nn = it->left;
                        it = nn;
                    }
                    while (nn != 0);
                }
                else
                {
                    TN_005D8330* p = it->parent;
                    while (p->right == it)
                    {
                        it = p;
                        p = p->parent;
                    }
                    if (c_621 != p)
                    {
                        it = p;
                    }
                }
            }
            return true;
        }
        r_86 = true;
    }
    return r_86;
}
#pragma code_seg()
