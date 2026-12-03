//@@block 00682590
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_0090cf54(uint);
struct RZS {
    void* vt; char *b, *e, *c; int x;
    __forceinline RZS() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; vt = PTR_FUN_00a80810; x = 0; }
    __forceinline ~RZS() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
void __cdecl FUN_0090f574(RZS*, const char*, ...);
struct ISpin { virtual bool QI(uint, void**); virtual int AddRef(); virtual int Release(); V4 V1 V1 virtual void SetValue(int); };
struct IWinBase { virtual bool QI(uint, void**); };
struct IText {
    V4 V1 virtual int f14();
    V16 V16 V4 V4 V1 virtual int Len(); virtual void SetText(RZS*, int);
    V16 V4 V4 V1 V1 virtual void SetSel(int, int);
};
struct IParent { V16 V16 V4 V1 virtual void f94(int); };
struct KeyView {
    V4 V1 V1 virtual IParent* GetParent();
    V16 V4 V4 V1 V1 V1 virtual IWinBase* GetChild(uint);
    char p04[0xe8 - 4]; bool me8; char pe9[0xf4 - 0xe9]; int mf4; char pf8[0x10c - 0xf8]; IText* m10c;
    int getNextID(int);
    void setFileName();
    bool doSpinnerChange(uint id, int val);
};
#pragma code_seg(".text$00682590")
bool KeyView::doSpinnerChange(uint id, int val)
{
    if (id == 0x4c93038) {
        if (me8)
            return true;
        int next = getNextID(val);
        mf4 = next;
        if (next != val) {
            IWinBase* w = GetChild(0x4c93038);
            me8 = true;
            ISpin* sp;
            if (w->QI(0x612ce0c3, (void**)&sp)) {
                sp->SetValue(next);
                sp->Release();
            }
            me8 = false;
        }
        RZS s;
        FUN_0090f574(&s, "%d", mf4);
        m10c->SetText(&s, 0);
        m10c->SetSel(0, m10c->Len());
        GetParent()->f94(m10c->f14());
        setFileName();
    }
    return false;
}
#pragma code_seg()

