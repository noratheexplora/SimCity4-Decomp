//@@block 004832E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void* __cdecl New90(uint);
void __cdecl Free90(void*);
void __cdecl RSprintf(void*, const char*, ...);
uint __cdecl AtoHex(char*);
uint* __cdecl HasValue(uint*, uint*, uint*, char*);
struct RBase { char* b; char* e; char* c; void Append(char*, char*, char*); };
struct RStr {
    void* vt; RBase s; int rc;
    void Ctor(const char*);
    __forceinline void Init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)New90(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = (void*)0xa80810; rc = 0;
    }
    __forceinline void Dtor() { vt = (void*)0xa80810; if (s.b) Free90(s.b); }
};
struct UV {
    uint* b; uint* e; uint* c;
    void InsertAux(uint*, uint*, char*, int, int);
};
struct Item { uint a; uint id; };
struct ICtl {
    V1 V1 virtual void Release();
    V16 V4 V4 V1 V1 V1 virtual void F78(int, int, int);
    V4 V4 V1 V1 virtual void Fa4(Item*, int*);
    V1 V1 virtual void Fb0(int, int, int);
    V1 virtual void Fb8();
    V64 virtual void F1bc(int, uint, RStr*);
    virtual void F1c0(int, int, char*, int, int, int);
    V16 V1 V1 virtual void F20c(int, int, int, int);
};
struct IWnd {
    V1 V1 virtual void Release();
    V1 V1 virtual void F14();
    V16 V4 V4 V4 V1 V1 virtual char F90(uint, uint, ICtl**);
    V64 V4 V4 V4 V1 V1 V1 virtual void F1d0(void*);
    virtual void F1d4(void*);
};
struct IUI { V4 V1 V1 virtual void F18(IWnd*); V1 V1 V1 virtual void F28(IWnd*, int); };
struct IApp { V16 V16 V4 V1 virtual void F94(void*); V1 V1 V1 virtual uint Fa4(IWnd*); };
struct IPMgr { V4 V1 virtual void F14(UV*); virtual void F18(UV*); };
IWnd* __cdecl CreateWnd(uint*, void*, uint);
extern void* gLotParent;
extern IPMgr* gPropMgr;
extern IUI* gUI;
struct LotEd {
    int vt; IApp* app;
    void GetFamName(uint, RStr*, IPMgr*);
    void GetPropName(uint, RStr*, IPMgr*);
    char DoSel(UV*, UV*, char, char);
};
#pragma code_seg(".text$004832E0")
char LotEd::DoSel(UV* out, UV* sel, char fam, char props)
{
    uint key[3];
    Item items[0x20];
    ICtl* ctl;
    char al;
    char result = 0;
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = 0x697cef4c;
    void* c_401 = gLotParent;
    IWnd* wnd = CreateWnd(key, c_401, 0x97cefb0);
    if (wnd)
    {
        if (wnd->F90(0x97cefb1, 0xdaa6b9be, &ctl))
        {
            int row = 0;
            ctl->F78(2, 0x20, 0);
            ctl->Fb8();
            UV v;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            IPMgr* mgr = gPropMgr;
            if (fam)
            {
                mgr->F18(&v);
                if (v.b != v.e)
                {
                    for (uint i = 0; i < (uint)(v.e - v.b); i++)
                    {
                        uint id = v.b[i];
                        RStr hex;
                        hex.Init();
                        RStr name;
                        name.Init();
                        RStr suf;
                        suf.Ctor(" (F)");
                        RSprintf(&hex, "0x%08x", id);
                        GetFamName(id, &name, mgr);
                        name.s.Append(suf.s.b, suf.s.e, &al);
                        ctl->F1c0(0, row, hex.s.b, hex.s.e - hex.s.b, 1, 0);
                        ctl->F1c0(1, row, name.s.b, name.s.e - name.s.b, 1, 0);
                        if (sel)
                        {
                            uint k = id;
                            uint* end = sel->e;
                            if (HasValue(sel->b, end, &k, &al) != end)
                            {
                                ctl->Fb0(0, row, 1);
                            }
                        }
                        row++;
                        suf.Dtor();
                        name.Dtor();
                        hex.Dtor();
                    }
                }
            }
            if (props)
            {
                mgr->F14(&v);
                if (v.b != v.e)
                {
                    for (uint i = 0; i < (uint)(v.e - v.b); i++)
                    {
                        uint id = v.b[i];
                        RStr hex;
                        hex.Init();
                        RStr name;
                        name.Init();
                        RStr suf;
                        suf.Ctor(" (P)");
                        RSprintf(&hex, "0x%08x", id);
                        GetPropName(id, &name, mgr);
                        name.s.Append(suf.s.b, suf.s.e, &al);
                        ctl->F1c0(0, row, hex.s.b, hex.s.e - hex.s.b, 1, 0);
                        ctl->F1c0(1, row, name.s.b, name.s.e - name.s.b, 1, 0);
                        if (sel)
                        {
                            uint k = id;
                            uint* end = sel->e;
                            if (HasValue(sel->b, end, &k, &al) != end)
                            {
                                ctl->Fb0(0, row, 1);
                            }
                        }
                        row++;
                        suf.Dtor();
                        name.Dtor();
                        hex.Dtor();
                    }
                }
            }
            ctl->F20c(0, 0, 1, 0);
            wnd->F1d0(this ? (char*)this + 0x128 : 0);
            gUI->F28(wnd, 1);
            uint res = app->Fa4(wnd);
            gUI->F18(wnd);
            app->F94(this);
            wnd->F1d4((char*)this + 0x128);
            if (res == 0x42b7c356)
            {
                int count = 0x20;
                result = 1;
                ctl->Fa4(items, &count);
                for (int j = 0; j < count; j++)
                {
                    RStr t;
                    t.Init();
                    ctl->F1bc(0, items[j].id, &t);
                    uint val = AtoHex(t.s.b);
                    if (val)
                    {
                        uint* e = out->e;
                        if (e != out->c)
                        {
                            if (e)
                            {
                                *e = val;
                            }
                            out->e++;
                        }
                        else
                        {
                            out->InsertAux(e, &val, &al, 1, 1);
                        }
                    }
                    t.Dtor();
                }
            }
            ctl->Release();
            if (v.b)
            {
                Free90(v.b);
            }
        }
        wnd->F14();
        wnd->Release();
    }
    return result;
}
#pragma code_seg()

// submitted: wave11-d; model claude-opus-5-5
// fixes-bug: best draft's family loop inits the name string before the hex string and fills column 1 (name) before column 0 (hex); the original does hex init, name init, then column 0 then column 1, and destroys suffix, name, hex (same as the property loop)
// improves: 004832E0
