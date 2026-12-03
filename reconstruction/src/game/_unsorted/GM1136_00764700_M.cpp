// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIIncomeWinProc_VT {        // vtable 00ab49e0, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 00764700
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct GZU11 { virtual bool QI(unsigned int id, void** out); virtual int AddRef(); virtual int Release(); };
struct Msg11 : GZU11 { V1 V1 virtual void SetType(unsigned int t); V4 V1 virtual void SetData(unsigned int d); Msg11* ctor(); };
struct MsgSrv11 { V1 V1 V1 virtual void Post(Msg11* m); };
struct Btn11 { V64 V4 virtual void SetState(int a, int b); };
struct Win11 { V16 V16 V1 V1 virtual Btn11* Child(unsigned int id); };
struct Hold11 { V1 V1 V1 virtual Win11* GetWin(); };
struct Ctx11 { V16 V16 V16 V4 virtual void* f52(); };
extern Ctx11* DAT_00b43cec;
extern MsgSrv11* DAT_00b43ccc;
struct ARef11 { ARef11& operator=(void* p); };
struct Budget11 { void f763fd0(); void EndDialog(); void f764300(unsigned int a); };
void* __cdecl FUN_009133da(unsigned int);
struct BWin11 { char p[0xc]; Hold11* h; ARef11 r; char DoMessage(Win11* w, unsigned int* m); };
#pragma code_seg(".text$00764700")
char BWin11::DoMessage(Win11* w, unsigned int* m)
{
    if (w == h->GetWin()) {
        switch (m[0]) {
        case 0xa2bf8ad5:
            h->GetWin()->Child(0x102)->SetState(2, 0);
            r = DAT_00b43cec->f52();
            ((Budget11*)((char*)this - 8))->EndDialog();
            break;
        case 0x682876c9: {
            unsigned int a = m[1];
            if (a >= 0x501 && a <= 0x503) {
                ((Budget11*)((char*)this - 8))->f764300(a);
                return 0;
            }
            break;
        }
        case 3:
            if (m[1] == 0x287259f6) {
                switch (m[2]) {
                case 0x107:
                    ((Budget11*)((char*)this - 8))->f763fd0();
                    return 1;
                case 0x101: {
                    MsgSrv11* ms = DAT_00b43ccc;
                    void* mem = FUN_009133da(0x2c);
                    Msg11* msg;
                    if (mem)
                        msg = ((Msg11*)mem)->ctor();
                    else
                        msg = 0;
                    msg->AddRef();
                    msg->SetType(0x29222f02);
                    msg->SetData(0x892230f2);
                    ms->Post(msg);
                    msg->Release();
                    ((Budget11*)((char*)this - 8))->f763fd0();
                    return 1;
                }
                case 0x102:
                    return 0;
                }
            }
            break;
        }
    }
    return 0;
}
#pragma code_seg()











