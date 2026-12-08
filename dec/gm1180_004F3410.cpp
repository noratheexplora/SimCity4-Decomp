// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioPreferencesWinProc_VT {        // vtable 00a94264, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int ShowDialog();   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 004F3410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern char DAT_00b21a39;
extern char DAT_00b21a38;
extern void* PTR_FUN_00a80810;
extern char* DAT_00b43cd8;
void StaticInitE();
void __cdecl ReadPlE(int);
void __cdecl RzDeleteE(void*);
void* __cdecl RzNewE(uint);
struct StrE { char* b; char* e; char* c; void Init(char*, int, int, int*); };
struct RzE { void* vp; StrE s; int rc; };
struct SlE { void* vp; StrE s; char pad[16];char* Init(uint, int, int); };
struct NodeE;
struct ItE { NodeE* p; __forceinline ItE(NodeE* n) : p(n) {} __forceinline ItE(const ItE& o) : p(o.p) {} };
struct LstE { NodeE* head; int n; void Clear(); ItE Insert(ItE pos, RzE const& v); };
struct EntE { int a; int id; int c, d; };
struct PlE { char p0[8]; EntE* b; EntE* e; char p10[8]; LstE l; char p20[0x30 - 0x20]; };
extern PlE DAT_00b21a88[];
struct MsgE { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(uint);
    V4 V1 virtual void SetB(int); V4 V1 virtual void SetList(LstE*); V1 V1 V1 virtual void SetC(int);
    MsgE* Ctor(); };
struct SinkE { V4 virtual void Send(MsgE*, int); };
extern SinkE* DAT_00b43ccc;
#pragma code_seg(".text$004F3410")
void FUN_004f3410(int a)
{
    if (!DAT_00b21a39)
    {
        DAT_00b21a39 = 1;
        DAT_00b21a38 = 0;
        StaticInitE();
        ReadPlE(0);
        ReadPlE(1);
    }
    PlE* p = 0;
    if (a >= 0 && a < 2)
    {
        p = &DAT_00b21a88[a];
    }
    char* arr = 0;
    char* g = DAT_00b43cd8;
    switch (a)
    {
        case 1:
        arr = g + 0x2c;
        break;
        case 0:
        arr = g + 0x4a;
        break;
    }
    char cur = g[0x68];
    if (p)
    {
        if (arr)
        {
            int n = p->e - p->b;
            LstE* l = &p->l;
            l->Clear();
            for (int i = 0; i < n; i++)
            {
                if (cur != *(char*)((int)arr + i))
                {
                    SlE sl;
                    long a_27 = p->b[i].id;
                    char* r = sl.Init(0x8a635d24, a_27, 1);
                    RzE t;
                    t.s.Init(r ? r + 4 : 0, 0, -1, &a);
                    t.vp = &PTR_FUN_00a80810;
                    sl.vp = &PTR_FUN_00a80810;
                    t.rc = 0;
                    if (sl.s.b)
                    {
                        RzDeleteE(sl.s.b);
                    }
                    l->Insert(ItE(l->head), t);
                    t.vp = &PTR_FUN_00a80810;
                    if (t.s.b)
                    {
                        RzDeleteE(t.s.b);
                    }
                }
            }
            MsgE* m;
            void* mem = RzNewE(0x2c);
            m = mem ? ((MsgE*)mem)->Ctor() : 0;
            m->AddRef();
            m->SetType(0xa611b34);
            switch (a)
            {
                case 1:
                m->SetB(0);
                break;
                case 0:
                MsgE* c_10 = m;
                c_10->SetB(1);
                break;
            }
            m->SetList(l);
            m->SetC((unsigned char)cur);
            DAT_00b43ccc->Send(m, 0);
            m->Release();
        }
    }
}
#pragma code_seg()




