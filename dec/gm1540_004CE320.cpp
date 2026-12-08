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
//@@block 004CE320
struct G1017f_S { char* b; char* e; char* c; void Construct(const char* f, const char* l, char* a); };
struct G1017f_RS { void* vt; char* b; char* e; char* c; int f; };
extern void* g1017f_a80810[];
extern "C" void* __cdecl G1017f_alloc(unsigned);
extern "C" void __cdecl G1017f_free(void*);
extern "C" void __cdecl G1017f_Dbg(const char*, ...);
void __cdecl G1017f_OutcomeString(G1017f_RS* out, int i);
extern const char g1017f_a91740[];
extern const char g1017f_a80bf0[];
struct G1017f_V { unsigned* b; unsigned* e; unsigned* c; };
struct G1017f_Q { char pad[0x34]; G1017f_V* f34; };
#pragma code_seg(".text$004CE320")
void __cdecl G1017f_WriteOutcomeStats(G1017f_Q* q)
{
    char a;
    G1017f_S pre;
    pre.b = 0;
    pre.e = 0;
    char* c_997 = pre.c;
    pre.c = 0;
    pre.Construct(g1017f_a91740, g1017f_a91740 + 4, &a);
    char* c_218 = *(char* volatile*)&pre.b;
    char* pb = c_218;
    G1017f_Dbg("%s\n", pb);
    G1017f_Dbg("%s%33s _Grow_ _TOA__ _LPLC_ _LCLE_ _LCLA_ _LCLS_ _Bld__ _ILCS_ _ILS__ _IAL__ __PB__ _ILCC_ _IBC__\n", pb, g1017f_a80bf0);
    for (int i = 0; i < 0x1c; i++)
    {
        G1017f_RS o;
        char* p = (char*)G1017f_alloc(8);
        o.b = p;
        char* c_157 = *(char* volatile*)&p;
        o.e = c_157;
        o.c = c_157 + 8;
        *p = 0;
        void* c_297 = g1017f_a80810;
        o.vt = c_297;
        o.f = 0;
        G1017f_OutcomeString(&o, i);
        char* c_996 = *(char* volatile*)&o.b;
        char* ob = c_996;
        G1017f_Dbg("%s%33s ", pb, ob);
        for (int j = 0; j < 13; j++)
        {
            unsigned v = q->f34[j].b[i];
            if (v > 0)
            {
                G1017f_Dbg("%6d ", v);
            }
            else
            {
                G1017f_Dbg("     . ");
            }
        }
        G1017f_Dbg("\n");
        void* c_219 = c_297;
        o.vt = c_219;
        if (ob)
        {
            G1017f_free(ob);
        }
    }
    if (pb)
    {
        G1017f_free(pb);
    }
}
#pragma code_seg()



