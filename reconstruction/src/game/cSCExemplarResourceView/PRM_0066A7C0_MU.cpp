// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCExemplarResourceView_00aada9c_VT_0066A7C0 {        // vtable 00aada9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_0066A7C0(int, int);   // +0x0
    virtual int slot1_0066A7C0();   // +0x4
    virtual int slot2_0066A7C0();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetKeyToView_0066A7C0();   // +0x10
    virtual int PromptToSave_0066A7C0();   // +0x14
    virtual int SetReadOnly_0066A7C0(int);   // +0x18
};
// ---- end generated types ----
//@@block 0066A7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F_0066A7C0(t,o) (*(t*)((char*)this + (o)))
struct I0_0066A7C0 { virtual char QI(unsigned, void**); virtual void AddRef(); virtual void Release(); };
struct Nm_0066A7C0 { V1 V1 virtual void Release(); V4 V4 V4 V1 V1 virtual char GetName(void*, void*); };
struct RM_0066A7C0 { V16 V4 V4 V4 V1 V1 V1 virtual char Get(unsigned, I0_0066A7C0**); };
struct P { V1 V1 virtual void Release(); V1 virtual void SetText(void*); };
struct Win { V16 V16 V4 V1 virtual char Find(unsigned, unsigned, P**); };
struct Own_0066A7C0 { V1 V1 V1 virtual Win* GetWin(); };
extern RM_0066A7C0* DAT_00b43ca8_0066A7C0;
extern void* PTR_00a80810_0066A7C0[];
void* FUN_0090cf54_0066A7C0(unsigned);
void FUN_0090cf63_0066A7C0(void*);
void FUN_0090f574_0066A7C0(void*, const char*, ...);
struct Str_0066A7C0 { void** vt; char* b; char* e; char* c; int x; };
struct View_0066A7C0 { void showFileName(); };
#pragma code_seg(".text$0066A7C0")
void View_0066A7C0::showFileName()
{
    Str_0066A7C0 str;
    str.b = 0;
    str.e = 0;
    str.c = 0;
    char* p = (char*)FUN_0090cf54_0066A7C0(8);
    str.b = p;
    str.e = p;
    str.c = p + 8;
    *p = 0;
    str.vt = PTR_00a80810_0066A7C0;
    str.x = 0;
    I0_0066A7C0* res = 0;
    if (DAT_00b43ca8_0066A7C0->Get(F_0066A7C0(unsigned, 0xf4), &res))
    {
        {
            Nm_0066A7C0* nm = 0;
            if (res->QI(0x856c8cf7, (void**)&nm))
            {
                char* buf = (char*)FUN_0090cf54_0066A7C0(8);
                *buf = 0;
                {
                    unsigned* key = (unsigned*)((char*)this + 0xf0);
                    if (nm->GetName(key, &str))
                    {
                        nm->Release();
                    }
                    else
                    {
                        FUN_0090f574_0066A7C0(&str, "Missing Res Key: G:%08X T:%08X I:%08X", F_0066A7C0(unsigned, 0xf4), *key, F_0066A7C0(unsigned, 0xf8));
                    }
                    FUN_0090cf63_0066A7C0(buf);
                }
            }
            else
            {
                FUN_0090f574_0066A7C0(&str, "G:%08X T:%08X I:%08X", F_0066A7C0(unsigned, 0xf4), F_0066A7C0(unsigned, 0xf0), F_0066A7C0(unsigned, 0xf8));
            }
        }
        res->Release();
        P* pp = 0;
        if (F_0066A7C0(Own_0066A7C0*, 4)->GetWin()->Find(0x90f3852, 0x212cdc1f, &pp))
        {
            pp->SetText(&str);
            pp->Release();
        }
    }
    str.vt = PTR_00a80810_0066A7C0;
    if (str.b)
    {
        FUN_0090cf63_0066A7C0(str.b);
    }
}
#pragma code_seg()
