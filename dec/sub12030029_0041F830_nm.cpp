// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AdvisorUIAdvisorWinProc_00a83538_VT {        // vtable 00a83538, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4AdvisorUIAdvisorWinProc_00a83548_VT {        // vtable 00a83548, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 0041F830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
struct W {
    V1 V1 V1
    virtual W* f3();
    V4 V1 V1 V1
    virtual W* f11();
    V16 V4 V1 V1 V1
    virtual W* f35(unsigned);
    V16 V16 V16 V1 V1
    virtual void f86(W*);
};
struct Pane { V4 V1 V1 V1 virtual void f7(unsigned); };
struct PL {
    void* a; void* p; char pad[0xb];
    void FUN_00578390();
};
void FUN_0043f530(unsigned*);
void FUN_0090cf63(void*);
struct AdvWin {
    char DoMsg(W* id, unsigned* msg);
    void FUN_0041d580(int);
    void FUN_0041d710();
    void FUN_0041f2d0(int);
    unsigned char FUN_0041e1c0();
    void FUN_0041f610();
    void FUN_0041f720();
};
#define REG(id) r->f35(id)->f86(w)
#pragma code_seg(".text$0041F830")
char AdvWin::DoMsg(W* id, unsigned* msg)
{
    if (id != AT(W*,0x18)->f3())
    {
        return 0;
    }
    FUN_0043f530(msg);
    switch (msg[0])
    {
        case 0xa2bf8ad6:
        FUN_0041d580(0);
        return 0;
        case 0xa2bf8ad5:
        {
            W* w = AT(W*,0x18)->f3();
            PL pl;
            pl.FUN_00578390();
            FUN_0041d580(1);
            W* r = w->f11();
            REG(0xca19dd28);
            REG(0x2a84b45a);
            REG(0x8a15efe6);
            REG(0x0a15efbc);
            REG(0xaa1d9734);
            REG(0x2a84b45b);
            REG(0x2a1d973e);
            REG(0x6a1d97d5);
            REG(0x4a15efde);
            REG(0xca1d974a);
            REG(0xaa15c795);
            REG(0x6a15c7be);
            REG(0x6a15c7aa);
            REG(0xca15c7cf);
            REG(0xaa15c7e2);
            REG(0x2a15c7f1);
            REG(0x8a15c802);
            REG(0xaa1d969d);
            REG(0x6a1d96c3);
            REG(0x6a19d8f2);
            REG(0xaa19dc53);
            REG(0x0a1d96cc);
            if (pl.p)
                FUN_0090cf63(pl.p);
            return 0;
        }
        case 3:
        switch (msg[1])
        {
            case 0x287259f8:
            {
                Pane* p;
                switch (msg[2])
                {
                    case 0x6a15c7be: p = AT(Pane*,0x40); break;
                    case 0x6a15c7aa: p = AT(Pane*,0x3c); break;
                    case 0x2a15c7f1: p = AT(Pane*,0x4c); break;
                    case 0x8a15c802: p = AT(Pane*,0x50); break;
                    case 0xca15c7cf: p = AT(Pane*,0x44); break;
                    case 0xaa15c7e2: p = AT(Pane*,0x48); break;
                    case 0xaa15c795: p = AT(Pane*,0x38); break;
                    default: return 0;
                }
                if (p)
                    p->f7(msg[3]);
                return 0;
            }
            case 0x287259f6:
            switch (msg[2])
            {
                case 0x0a1d96cc:
                case 0x6a19d8f2:
                case 0xaa19dc53:
                FUN_0041d710();
                return 0;
                case 0x2a15c7f1:
                FUN_0041f2d0(0x1a);
                return 0;
                case 0x6a15c7aa:
                FUN_0041f2d0(0x15);
                return 0;
                case 0x6a15c7be:
                FUN_0041f2d0(0x16);
                return 0;
                case 0x0a15efbc:
                case 0x2a1d973e:
                case 0x6a1d97d5:
                case 0x8a15efe6:
                FUN_0041e1c0();
                return 0;
                case 0x8a15c802:
                FUN_0041f2d0(0x1b);
                return 0;
                case 0xaa15c795:
                FUN_0041f2d0(0x19);
                return 0;
                case 0xaa15c7e2:
                FUN_0041f2d0(0x18);
                return 0;
                case 0x2a84b45a:
                case 0xca19dd28:
                FUN_0041f610();
                return 0;
                case 0xca15c7cf:
                FUN_0041f2d0(0x17);
                return 0;
                case 0x2a84b45b:
                case 0xaa1d9734:
                FUN_0041f720();
                break;
            }
            break;
        }
        break;
    }
    return 0;
}
#pragma code_seg()

// submitted: wave10-b; model claude-opus-5-5
// fixes-bug: best draft: msg[2]==0x6a15c7be in the 0x287259f8 switch reads an uninitialised Pane* (original loads this+0x40); in the 0x287259f6 switch 0x6a19d8f2/0xaa19dc53 must call FUN_0041d710 and 0x0a15efbc/0x2a1d973e must call FUN_0041e1c0 (draft returns without calling)
// improves: 0041F830
