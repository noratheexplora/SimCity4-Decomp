//@@block 0081AA00
void __cdecl FUN_0090cf63_0081AA00(void*);
struct Al_0081AA00_0081AA00 {};
void __cdecl FUN_00818450_0081AA00(void*, void*, Al_0081AA00_0081AA00*);
struct P_0081AA00_0081AA00 { void* p; ~P_0081AA00_0081AA00() { if (p) FUN_0090cf63_0081AA00(p); } };
struct M_0081AA00_0081AA00 { P_0081AA00_0081AA00 p; virtual void f(); ~M_0081AA00_0081AA00() {} };
struct V_0081AA00_0081AA00 { void* b; void* e; void* c; ~V_0081AA00_0081AA00() { if (b) FUN_0090cf63_0081AA00(b); } };
struct W_0081AA00_0081AA00 { void* b; void* e; void* c; ~W_0081AA00_0081AA00() { Al_0081AA00_0081AA00 a; FUN_00818450_0081AA00(b, e, &a); if (b) FUN_0090cf63_0081AA00(b); } };
struct C_0081AA00_0081AA00 {
    int f4;
    M_0081AA00_0081AA00 m8;
    char pad10[0x1c - 0x10];
    M_0081AA00_0081AA00 m1c;
    char pad24[0x30 - 0x24];
    M_0081AA00_0081AA00 m30;
    char pad38[0x4c - 0x38];
    V_0081AA00_0081AA00 m4c;
    W_0081AA00_0081AA00 m58;
    int f64;
    V_0081AA00_0081AA00 m68;
    virtual void f();
    bool DeleteMessageFile_0081AA00();
    ~C_0081AA00_0081AA00();
};
#pragma code_seg(".text$0081AA00")
C_0081AA00_0081AA00::~C_0081AA00_0081AA00()
{
    DeleteMessageFile_0081AA00();
}
#pragma code_seg()



