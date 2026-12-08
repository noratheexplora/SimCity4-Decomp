// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkToolUI_00aa9128_VT {        // vtable 00aa9128, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4NetworkToolUI_00aa9140_VT {        // vtable 00aa9140, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown();   // +0xc
    virtual int ViewInputControlId();   // +0x10
    virtual int CursorId();   // +0x14
    virtual int PenWidth();   // +0x18
    virtual int EnterUI();   // +0x1c
    virtual int LeaveUI();   // +0x20
    virtual int OnMouseDownL(int, int, int);   // +0x24
    virtual int OnMouseUpL(int, int, int);   // +0x28
    virtual int OnMouseMove(int, int, int);   // +0x2c
    virtual int CancelInput();   // +0x30
    virtual int IsActive();   // +0x34
    virtual int DirectionalCursorBase();   // +0x38
    virtual int LastDragDirection();   // +0x3c
    virtual int AttachToView(int);   // +0x40
};
// ---- end generated types ----
//@@block 00645F50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pt { int x; int y; };
struct PtVec { Pt *b; Pt *e; Pt *c; void Clear(); char Ins(Pt *pos, Pt *val, char *d, int a, int b2);
	__forceinline void Push(Pt &p, char *d) {
		if (e != c) {
			if (e) { e->x = p.x; e->y = p.y; }
			e++;
		} else {
			Ins(e, &p, d, 1, 1);
		}
	}
};
struct Pre { V4 V4 V1 V1 V1 virtual void Begin(); V4 V4 V1 V1 virtual void Update(PtVec *v); };
struct Snd { V4 V4 V1 V1 V1 virtual void Play(int a, int t, int b, int c, int d); };
struct Mgr { V64 V16 V16 V4 V4 V1 V1 virtual void Reset(); };
struct View { V4 V4 V1 V1 virtual char Mode(int a); };
extern Mgr *DAT_00b43cec;
extern int DAT_00aa9014[];
char __cdecl KeyDown_891AE4(int k);
View *__cdecl TerrainView_602160();
int __cdecl Millis_932A45();
struct S_00645F50 {
	V4 V4 V1 V1 V1 virtual char Move(int a, int b, int c);
	char pad0[0x14 - 4];
	Pre *pre;
	Snd *snd;
	int active;
	W_prmw<int> time;
	char p24;
	char m25, m26, p27, p28, m29, m2a, m2b;
	char m2c[8];
	int m34, m38, m3c, m40;
	PtVec pts;
	char p50[4];
	char *sb;
	char *se;
	char p5c[8];
	int m64;
	char p68[4];
	int m6c;
	float m70;
	char p74[0xc];
	unsigned m80;
	void Abort();
	bool Anchor(int a, int b, Pt *p, void *q, int c, int d, int e, int f);
	bool F(int a, int b, int c);
};
#pragma code_seg(".text$00645F50")
bool S_00645F50::F(int a, int b, int c)
{
    if (!active)
    {
        return false;
    }
    if (m25)
    {
        Abort();
    }
    Pt pt;
    if (Anchor(a, b, &pt, m2c, 0, 0, 0, 0))
    {
        m25 = 1;
        m26 = 1;
        m64 = -1;
        m70 = -1.0f;
        m6c = 0;
        DAT_00b43cec->Reset();
        pre->Begin();
        if (snd)
        {
            int t = DAT_00aa9014[m80];
            if (t)
            {
                snd->Play(1, t, 0, 0, 0);
            }
        }
        m34 = pt.x;
        m38 = pt.y;
        m3c = pt.x;
        m40 = pt.y;
        m29 = TerrainView_602160()->Mode(0);
        char dummy;
        pts.Clear();
        pts.Push(pt, &dummy);
        char dummy_s1;
        pts.Push(pt, &dummy_s1);
        pre->Update(&pts);
        time = Millis_932A45();
        if (sb != se)
        {
            *sb = 0;
            se = sb;
        }
        m38 = -1;
        m34 = -1;
        Move(a, b, c);
    }
    return true;
    m2a = 0;
    m2b = !KeyDown_891AE4(0x10);
}
#pragma code_seg()
