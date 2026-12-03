// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIExpenseWinProc_VT {        // vtable 00ab499c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 00763EE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
struct Obj76 { V2 V1 virtual int Id(); };
struct Msg76 {
    V1 virtual void AddRef(); virtual void Release();
    V2 virtual void S5(unsigned v);
    V4 V1 virtual void S11(unsigned v);
    Msg76* FUN_009134d6();
};
void* __cdecl FUN_009133da(unsigned n);
struct Svc76 { V2 V1 virtual void Post(Msg76* m); };
extern Svc76* DAT_00b43ccc;
struct B0_76 { virtual void b0(); int x; };
struct Tgt76 { virtual bool DoMessage(int id, unsigned* m); };
struct C76 : B0_76, Tgt76 {
    int pad;
    Obj76* m10;
    bool DoMessage(int id, unsigned* m);
    void FUN_00763d50();
    void FUN_00763b90(unsigned v);
    void FUN_007637f0();
    void FUN_00763880();
};
#pragma code_seg(".text$00763EE0")
bool C76::DoMessage(int id, unsigned* m)
{
    if (id == m10->Id()) {
        switch (m[0]) {
        case 3:
            switch (m[1]) {
            case 0x287259f6:
                switch (m[2]) {
                case 0x101:
                    return false;
                case 0x102: {
                    Svc76* s = DAT_00b43ccc;
                    void* p = FUN_009133da(0x2c);
                    Msg76* msg = p ? ((Msg76*)p)->FUN_009134d6() : 0;
                    msg->AddRef();
                    msg->S5(0x29222f02);
                    msg->S11(0xc92230ee);
                    s->Post(msg);
                    msg->Release();
                    FUN_007637f0();
                    FUN_00763880();
                    return true; }
                case 0x111:
                    FUN_007637f0();
                    FUN_00763880();
                    return true;
                }
                break;
            case 0x887113a3:
                FUN_00763b90(m[2]);
                break;
            }
            break;
        case 0xa2bf8ad5:
            FUN_00763d50();
            break;
        }
    }
    return false;
}
#pragma code_seg()







