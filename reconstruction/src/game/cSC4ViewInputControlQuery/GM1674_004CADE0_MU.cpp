// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004CADE0 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004CADE0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004CADE0(int);   // +0x24
    virtual int SetWindow_004CADE0(int);   // +0x28
    virtual int OnMouseExit_004CADE0();   // +0x2c
    virtual int OnMouseExit_12_004CADE0();   // +0x30
    virtual int CanHandleOccupant_004CADE0(int);   // +0x34
    virtual int DoWinProcMessage_004CADE0(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004CADE0(int, int);   // +0x3c
    virtual int OnMouseDownL_004CADE0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004CADE0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004CADE0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004CADE0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004CADE0(int, int, int);   // +0x50
    virtual int Pick_004CADE0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004CADE0();   // +0x58
    virtual int slot23_004CADE0();   // +0x5c
    virtual int slot24_004CADE0();   // +0x60
    virtual int AmCapturing_004CADE0();   // +0x64
    virtual int slot26_004CADE0(int);   // +0x68
    virtual int EndInput_004CADE0();   // +0x6c
    virtual int PlayResultSound_004CADE0(int);   // +0x70
    virtual int FinalRelease_004CADE0();   // +0x74
};
// ---- end generated types ----
//@@block 004CADE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Sa_004CADE0 { V4 V1 virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_004CADE0 { V1 V1 V1 virtual void *Alloc(int n); };
struct Hold_004CADE0 { Sb_004CADE0 *p; void F_00411870_004CADE0(); };
Sa_004CADE0 *__fastcall GetSrv_8793EC_004CADE0();
extern Sb_004CADE0 *DAT_00b207e4_004CADE0;
#define GETA_004CADE0(G) if (!G) { Hold_004CADE0 hd; hd.p = 0; Sa_004CADE0 *s = GetSrv_8793EC_004CADE0(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870_004CADE0(); }
struct D { V64 V16 V16 V4 V4 V1 virtual int *Val(); };
struct C { V4 V1 virtual D *Get(); };
struct H { V4 V4 V1 virtual C *Find(unsigned id); };
struct E { V4 V1 V1 virtual H *Holder(); };
struct Nd_004CADE0 { Nd_004CADE0 *next; Nd_004CADE0 *prev; E *val; };
struct L { Nd_004CADE0 *h; void Dtor(); };
struct Rect_004CADE0 { int x0, y0, x1, y1; };
struct Pt_004CADE0 { int x, y; };
struct Ob_004CADE0 { V4 V4 V4 V1 V1 virtual void GetRect(Rect_004CADE0 *r); };
struct M8_004CADE0 { V4 V1 V1 virtual Ob_004CADE0 *Get(int a, int b, int c); };
struct Mc_004CADE0 { V16 V16 V4 V4 V1 virtual void Find(L *l, Pt_004CADE0 *a, Pt_004CADE0 *b, int c, int d); V4 V1 V1 virtual void Free(L *l); };
extern M8_004CADE0 *DAT_00b43d08_004CADE0;
extern Mc_004CADE0 *DAT_00b43d0c_004CADE0;
char __cdecl SetStatic_4C6BF0_004CADE0(int a, int b, int v);
#pragma code_seg(".text$004CADE0")
char __cdecl F_004CADE0_004CADE0(int a1, int a2, char a3, int a4, int a5)
{
    int old;
    if (a3)
    {
        Ob_004CADE0 *o = DAT_00b43d08_004CADE0->Get(a4, a5, 0);
        if (!o)
        {
            return SetStatic_4C6BF0_004CADE0(a1, a2, 0);
        }
        Rect_004CADE0 rc;
        o->GetRect(&rc);
        L l;
        l.h = 0;
        GETA_004CADE0(DAT_00b207e4_004CADE0)
		Nd_004CADE0 *n = (Nd_004CADE0 *)DAT_00b207e4_004CADE0->Alloc(0xc);
        n->next = n;
        n->prev = n;
        l.h = n;
        Pt_004CADE0 p1, p2;
        p1.x = rc.x0;
        p1.y = rc.y0;
        p2.x = rc.x1;
        p2.y = rc.y1;
        DAT_00b43d0c_004CADE0->Find(&l, &p1, &p2, 0, -1);
        Nd_004CADE0 *head = l.h;
        Nd_004CADE0 *e = head->next;
        int sum = 0;
        if (e != head)
        {
            do
            {
                C *c = e->val->Holder()->Find(0x27812851);
                if (c)
                {
                    int v = *c->Get()->Val();
                    int s = v + sum;
                    if (v >= 0)
                    {
                        if (s >= sum)
                        {
                            sum = s;
                        }
                        else
                        {
                            sum = 0x7fffffff;
                        }
                    }
                    else
                    {
                        if (s <= sum)
                        {
                            sum = s;
                        }
                        else
                        {
                            sum = (int)0x80000000;
                        }
                    }
                }
                Nd_004CADE0 * c_7 = e->next;
                e = c_7;
            }
            while (e != head);
        }
        DAT_00b43d0c_004CADE0->Free(&l);
        if (sum < 0)
        {
            sum = 0;
        }
        char r = SetStatic_4C6BF0_004CADE0(a1, a2, sum);
        l.Dtor();
        return r;
    }
    return 1;
}
#pragma code_seg()




