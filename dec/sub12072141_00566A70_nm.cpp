// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlayerDrive_00a9d98c_VT {        // vtable 00a9d98c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4ViewInputControlPlayerDrive_00a9d9b0_VT {        // vtable 00a9d9b0, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x2c
    virtual int operator_new_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyUp(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int OnMouseDownR(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int OnMouseUpR(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 00566A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct KE { char p[0x28]; char pos[0x14]; unsigned flags; KE(); ~KE(); };
struct Tpl { bool GetKeyEffect(int,KE*); };
struct Occ { V4 V1 virtual void* f5(void*); V4 V4 V4 V4 V4 V4 V1 virtual bool f31(int); V4 V4 V4 virtual void f44(KE*,int,int); virtual void f45(KE*,int); V1 virtual void f47(KE*,int,int); V4 V4 V1 virtual char* f57(int); V4 V4 V1 virtual Tpl* f67(); };
struct Hd { V16 V1 V1 virtual void f18(int); };
struct Eff { V4 V1 virtual Hd* f5(void*,int); V4 V4 V4 V1 virtual Hd* f19(void*); };
struct WM { V16 V16 V4 V4 V4 V1 V1 V1 virtual Eff* f47(); };
extern "C" WM* DAT_00b43cec;
struct Ow { char p[0x30]; Occ* o; bool DoKeyEffect(int k, bool v); };
#pragma code_seg(".text$00566A70")
bool Ow::DoKeyEffect(int k, bool v)
{
    bool r = false;
    if (o && !o->f31(0x8000000) && !o->f31(1))
    {
        char *st = o->f57(0x10);
        o = o;
        Tpl *tp = o->f67();
        KE ke;
        if (st && tp && tp->GetKeyEffect(k, &ke))
        {
            char nv = (st[k + 0x205]);
            bool x = false;
            if (ke.flags & 2)
            {
                nv = false;
                x = v;
            }
            else
            {
                if (ke.flags & 1)
                {
                    nv = v;
                }
                else
                {
                    if (v)
                    {
                        nv = !nv;
                    }
                }
            }
            bool changed = nv != (st[k + 0x205]) || x;
            st[k + 0x205] = nv;
            if (changed)
            {
                if (ke.flags & 0x10)
                {
                    int b = (ke.flags >> 2) & 1;
                    if (x)
                    {
                        o->f47(&ke, b, 1);
                    }
                    else
                    {
                        if (nv)
                        {
                            o->f44(&ke, b, 1);
                        }
                        else
                        {
                            o->f45(&ke, b);
                        }
                    }
                }
                if (ke.flags & 0x20)
                {
                    Eff *e = DAT_00b43cec->f47();
                    if (e)
                    {
                        Hd *h = e->f19(o->f5(ke.pos));
                        if (h == 0)
                        {
                            if (!nv && !x)
                            {
                                goto skip;
                            }
                            Hd * c_1410 = *(Hd * *)&h;
                            h = e->f5(o->f5(ke.pos), 0);
                            if (h == 0)
                            {
                                goto skip;
                            }
                        }
                        if (nv)
                        {
                            h->f18(1);
                        }
                        else
                        {
                            if (!x)
                            {
                                h->f18(0);
                            }
                        }
                    }
                }
            }
            skip:
            if (ke.flags & 8)
            {
                r = true;
            }
        }
    }
    return r;
}
#pragma code_seg()

// submitted: devol-tool; model none (volatile removed by script)
// improves: 00566A70
// cleaner: volatile removed (automatic)
