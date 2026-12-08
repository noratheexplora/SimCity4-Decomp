// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004CFB30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void *rz_alloc(int);
void rz_free(void*);
extern char g_a80810[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Std {
    char *b; char *e; char *c;
    void app(const char*, const char*, char*);
    long app2(char*, char*, char*);
    void assign(char*, char*, char*);
};
struct RZ {
    const void *vt; Std s; int len;
    __forceinline RZ() {
        s.b = 0; s.e = 0; s.c = 0;
        char *p = (char*)rz_alloc(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        len = 0;
        vt = g_a80810;
    }
    __forceinline RZ(int) {}
    __forceinline ~RZ() { vt = g_a80810; if (s.b) rz_free(s.b); }  };
struct INm { V4 V1 V1 virtual const char *Get(); };
struct SL : RZ {
    __forceinline SL() : RZ(0) {}
    SL *ctor(int,int,int); int _pad_prm[3]; };
void RZ_Sprintf(RZ*, const char*, ...);
extern int g_b09604[];
struct Node { Node *next; Node *prev; int p8[6]; W_prmw<int> vol; int p24; unsigned char pad; };
struct IPaths { V1 V1 V1 virtual Node **Head(); };
struct IPath { V4 virtual IPaths *Paths(); };
#pragma code_seg(".text$004CFB30")
void CalcTrip(IPath *q, RZ *out)
{
    if (q != 0)
    {
        IPaths *ps = q->Paths();
        if (ps != 0)
        {
            Node *head = *ps->Head();
            Node *n = head->next;
            int counts[9];
            counts[0] = 0;
            counts[1] = 0;
            counts[2] = 0;
            counts[3] = 0;
            counts[5] = 0;
            counts[6] = 0;
            counts[7] = 0;
            counts[8] = 0;
            for (; n != head; n = n->next)
            {
                unsigned char f = *((unsigned char*)n + 0x26);
                if ((f & 8) && !(f & 2))
                {
                    unsigned m = *(unsigned*)((char*)n + 0x30);
                    for (int i = 0; i < 9; ++i)
                    {
                        if (m & (1 << i))
                        {
                            counts[i] += *(int*)((char*)n + 0x20);
                        }
                    }
                    if (m & 0x1cc)
                    {
                        m &= ~1u;
                    }
                }
            }
            counts[4] = 0;
            char al;
            for (int k = 0; k < 9; ++k)
            {
                unsigned c = counts[k];
                if (c > 0)
                {
                    RZ s;
                    if (out->s.e != out->s.b)
                    {
                        out->s.app("\n", "\n" + 1, &al);
                    }
                    {
                        SL t;
                        int a_101 = g_b09604[k];
                        RZ_Sprintf(&s, "%s: %d", ((INm*)t.ctor(0xea5524eb, a_101, 1))->Get(), c);
                    }
                    out->s.app2(s.s.b, s.s.e, &al);
                }
            }
            if (out->s.e == out->s.b)
            {
                SL t;
                SL *r = t.ctor(0xea5524eb, 0x2baab5c0, 1);
                Std c_131 = r->s;
                Std *p = r ? &r->s : 0;
                if (p != &out->s)
                {
                    out->s.assign(p->b, p->e, &al);
                }
            }
        }
    }
}
#pragma code_seg()




