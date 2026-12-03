// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CreditsWinProc_VT_0076A2C0 {        // vtable 00ab4afc, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage_0076A2C0(int, int);   // +0xc
    virtual int DoWinMsg_0076A2C0(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 0076A2C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E2c0_0076A2C0 { int id; int a; int b; };
extern E2c0_0076A2C0 DAT_00ab4aec_0076A2C0[1];
struct W2c0_0076A2C0 { V1 V1 virtual void Release(); V4 virtual void f7(void*); };
struct K2c0_0076A2C0 { int a, b, c; };
char __cdecl FUN_005f9480_0076A2C0(K2c0_0076A2C0*, int, int, unsigned, W2c0_0076A2C0**);
struct C2c0_0076A2C0 { int a, b; W2c0_0076A2C0* m8; bool ShowDialog(int id); void InitDialog_0076A2C0(); };
__forceinline E2c0_0076A2C0* Find2c0_0076A2C0(int id)
{
    for (int i = 0; i < 1; i++)
        if (DAT_00ab4aec_0076A2C0[i].id == id)
            return &DAT_00ab4aec_0076A2C0[i];
    return 0;
}
#pragma code_seg(".text$0076A2C0")
bool C2c0_0076A2C0::ShowDialog(int id)
{
    bool r = false;
    E2c0_0076A2C0* e = 0;
    for (int i = 0; i < 1; i++) {
        if (DAT_00ab4aec_0076A2C0[i].id == id) {
            e = &DAT_00ab4aec_0076A2C0[i];
            break;
        }
    }
    if (e) {
        W2c0_0076A2C0* old = m8;
        K2c0_0076A2C0 k;
        k.a = 0;
        k.b = 0x96a006b0;
        k.c = e->a;
        if (old) {
            m8 = 0;
            old->Release();
        }
        if (FUN_005f9480_0076A2C0(&k, 0, e->b, 0x5386d516, &m8)) {
            InitDialog_0076A2C0();
            m8->f7(this);
            r = true;
        }
    }
    return r;
}
#pragma code_seg()




