// NM 004D8830: 20->20; draft declared PrevLen n as bool (bug, pushed setne); left: ebp/edi swap for &text vs n
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlSignTool_VT {        // vtable 00a92968, 30 slots (OpenSC4 ABI tables)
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
    virtual int OnCharacter(int);   // +0x34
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
//@@block 004D8830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Text;
struct If { V4 virtual void SetText(Text *t); V1 virtual void Show(int f); virtual void Enable(int f); };
struct Text { V4 V1 V1 V1 virtual int Size(); V4 V1 V1 V1 virtual void Resize(int n); char *data; };
struct Tmp { char d[0x14]; void Ctor(char c, int n); void Dtor(); };
struct Vb { char *b; char *e; void Push(char c); };
struct Buf { void *vt; Vb v; void Set(Tmp *t); };
int __cdecl PrevLen_91073C(char *p, int n, int cp);
char __cdecl Lead_9108B4(char c, int cp);
int __cdecl CLen_9108ED(unsigned char c, int cp);
struct S_004D8830 {
	char pad0[0x2c];
	int state;
	If *iface;
	char pad1[8];
	Text text;
	char pad2[0x64 - 0x44];
	int cp;
	Buf buf;
	void SetSel(int n);
	void Append(Buf *b);
	char F(unsigned char c);
};
#pragma code_seg(".text$004D8830")
char S_004D8830::F(unsigned char c)
{
    char f;
    int n;
    Tmp t;
    if (state != 3)
    {
        return 0;
    }
    int cpv = cp;
    if (cpv == 8 || (f = 0, cpv >= 100))
    {
        f = 1;
    }
    if (c != 0x1b)
    {
        if (c == 0xd)
        {
            iface->Enable(0);
            iface->Show(1);
            SetSel(0);
            state = 0;
            return 1;
        }
        if (c == 8)
        {
            n = (&text)->Size();
            if (0 < n)
            {
                if (f)
                {
                    char * a_13 = (&text)->data + n;
                    n -= PrevLen_91073C(a_13, n, cp);
                }
                else
                {
                    n--;
                }
                (&text)->Resize(n);
                iface->SetText((&text));
                return 1;
            }
        }
        else
        {
            if (c >= 0x20)
            {
                if (f)
                {
                    Vb *v = &buf.v;
                    if (v->b == v->e && Lead_9108B4(c, cpv))
                    {
                        t.Ctor(c, 1);
                        buf.Set(&t);
                        t.Dtor();
                        return 1;
                    }
                    v->Push(c);
                    unsigned need = CLen_9108ED((unsigned char)*v->b, cp) + 1;
                    if ((unsigned)(v->e - v->b) >= need)
                    {
                        goto app;
                    }
                    return 1;
                }
                t.Ctor(c, 1);
                buf.Set(&t);
                t.Dtor();
                app:
                Append(&buf);
                if (buf.v.b != buf.v.e)
                {
                    *buf.v.b = 0;
                    buf.v.e = buf.v.b;
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma code_seg()

// submitted: wave12-c; model claude-opus-5-5
// fixes-bug: best draft gm1607 declares PrevLen's length parameter as bool, so it pushes setne(n) instead of n
// improves: 004D8830
