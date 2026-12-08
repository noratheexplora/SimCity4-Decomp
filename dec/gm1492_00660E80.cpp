// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlNetworkIntxTool_VT {        // vtable 00aaaf20, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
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
//@@block 00660E80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct C2;
struct T { V16 V16 V1 V1 virtual void s34(C2*, uint*, int*); };
struct C2 { V4 V1 V1 virtual T* s6(); };
struct C { V1 V1 V1 virtual C2* s3(); };
struct Rule { char p[0xec]; int fec; int ff0; int f4; int f8; };
struct Tool {
  V16 V4 virtual void s20(uint, int, int); V4 V1 V1 virtual void s27();
  char p0[0x18]; C* f1c; char p1[0x10]; uint f30; char p2[0x15]; int f4c;
  char FUN_005fb190();
  char FUN_00660e80(int key, uint mod);
};
int __fastcall FUN_00660e60(int n);
Rule* FUN_00625380(int n);
#define TAIL(c) { T* t = (c)->s6(); t->s34(f1c->s3(), &mod, &key); f30 = 0x501502f9; s20(mod, key, 0); return 1; }
#pragma code_seg(".text$00660E80")
char Tool::FUN_00660e80(int key, uint mod)
{
    C2* c;
    if (FUN_005fb190())
    {
        switch (key)
        {
            case 0x1b:
            s27();
            return 1;
            case 0x23:
            c = f1c->s3();
            goto tail;
            f4c = FUN_00660e60(f4c);
            case 0x24:
            {
                int n = f4c;
                Rule* r = FUN_00625380(n);
                f4c = r == 0 ? n : r->fec;
                c = f1c->s3();
                TAIL(c)
            }
            case 9:
            {
                int n = f4c;
                int v;
                if (mod & 1)
                {
                    Rule* r = FUN_00625380(n);
                    v = r == 0 ? f4c : r->f4;
                }
                else
                {
                    Rule* r = FUN_00625380(n);
                    v = r != 0 ? r->f8 : n;
                }
                f4c = v;
                c = f1c->s3();
            }
            tail:
            TAIL(c)
            break;
            case 0x12:
            break;
        }
    }
    return 0;
}
#pragma code_seg()




