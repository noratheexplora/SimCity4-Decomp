// frm1 NM 006751F0: frame before/after/orig 0x5c/0x6c/0x70; diff 19 -> 17; rules junk_all+tail8_RZStr
//@@block 006751F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

typedef unsigned long ulong;

extern int g_rzStringVt;
extern char g_propIniLoaded;

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct RZInner {
	char* b; char* e; char* c;
	__forceinline RZInner() {
		b = 0; e = 0; c = 0;
		char* p = (char*)operator new(8);
		c = p + 8;
		b = p;
		e = p;
		*p = 0;
	}
	RZInner(const RZInner& s, int pos, int n, char* alloc);
	__forceinline ~RZInner() { if (b) operator delete(b); }
};

struct TmpBuf { char* b; TmpBuf() { b = (char*)operator new(8); *b = 0; } ~TmpBuf() { operator delete(b); } };
struct RZStr {
	void* vt;
	RZInner s;
	int rc;
	RZStr(const char* text);
	__forceinline RZStr() { vt = &g_rzStringVt; rc = 0; }
	__forceinline RZStr(const RZInner& o, int pos, int n, char* alloc) : s(o, pos, n, alloc) { vt = &g_rzStringVt; rc = 0; }
	__forceinline ~RZStr() { vt = &g_rzStringVt; }
  };

struct Win {
	V1 V1 virtual void Release(); virtual Win* AsWin();
	V4 V4 V1 V1
	virtual void AddChild(Win* w);
	V16 V4 V4 V1 V1
	virtual int GetW();
	virtual int GetH();
	V4 V4 V4
	virtual void SetArea(int x, int y, int w, int h);
	virtual void Move(int x, int y);
	V4 V1 V1 V1
	virtual void SetID(ulong id);
	V1 V1 V1
	virtual void SetFlag(int flag, int on);
	V16 V16 V4 V1
	virtual void SetBack(int color);
	V1
	virtual int MakeColor(int r, int g, int b);
};

struct TextWin {
	V1 V1 virtual void Release(); virtual Win* AsWin();
	V4
	virtual void SetColor(int c);
	V1 V1 V1
	virtual void SetStyle(int s);
	V4 V1
	virtual void SetBorder(int b);
};

struct ListWin {
	V1 V1 virtual void Release(); virtual Win* AsWin();
	V4 V4
	virtual void SetColor(int i, int c);
	V1 V1 V1
	virtual void SetSel(int c);
	V4
	virtual void SetMode(int m);
	V4 V1
	virtual void Insert(RZStr& s, int idx);
	virtual void Select(int i, int on);
	V1 V1
	virtual char GetText(ulong i, RZStr& s);
};

struct COMObj {
	V1 V1 V1
	virtual char Get(ulong a, ulong b, void* out);
};
COMObj* GZCOM591();

struct Node { int color; Node* parent; Node* left; Node* right; ulong key; Win* view; };

struct PropMap { char* Lookup(ulong* key); };
extern PropMap g_propMap;

struct ULVec {
	ulong* b; ulong* e; ulong* c;
	ulong* Insert(ulong* pos, const ulong& v);
	ulong* Grow(ulong* pos, const ulong& v, char* a, int n, int f);
	__forceinline void PushBack(const ulong& v, char* a) {
		if (e != c) {
			if (e) *e = v;
			e++;
		} else {
			Grow(e, v, a, 1, 1);
		}
	}
};
ulong* FindPos(ulong* b, ulong* e, ulong* pos, char* a);

char StrLess(const RZInner& a, const RZInner& b);
void ProcessIni();
void CreateButton(Win** out, int id, ulong a, ulong b, const RZStr& s);
long CreateLabel(Win** out, const RZStr& s, int color, int x);

struct PropView : Win {
	char p0[0x44];
	Win* parent;
	char p1[0xa8 - 0x4c];
	int r0; W_prmw<int> r1; int r2; int r3;
	char p2[0xdc - 0xb8];
	ULVec vec;
	Node* head;

	char IsInit();
	char BaseInit();
	void MapProps(int x, int y, int w, int h);
	unsigned char InitView();
};

#pragma code_seg(".text$006751F0")
unsigned char PropView::InitView()
{
    int black = MakeColor(0, 0, 0);
    int black2 = MakeColor(0, 0, 0);
    int grey = MakeColor(0xe0, 0xe0, 0xe0);
    int navy = MakeColor(0, 0, 0x80);
    int white = MakeColor(0xff, 0xff, 0xff);
    TmpBuf buf;
    ulong key;
    if (IsInit())
        return 1;
    if (!g_propIniLoaded)
        ProcessIni();
    if (0 == r2 - r0 || r3 - r1 == 0)
    {
        SetArea(0, 0, 400, 450);
        Move(((parent->GetW() - (GetW())) / 2), ((parent->GetH() - (GetH())) / 2));
    }
    SetFlag(0x800, 0);
    SetFlag(0x10000, 1);
    {
        TextWin* t = 0;
        if (GZCOM591()->Get(0xc2afa76e, 0xc2afa76f, &t))
        {
            Win* w = t->AsWin();
            w->SetArea(0, 0, GetW(), GetH());
            w->SetBack(grey);
            w->SetFlag(0x800, 0);
            t->SetColor(black2);
            t = *(TextWin* *)&t;
            t->SetBorder(0);
            t->SetStyle(0xf);
            AddChild(w);
            t->Release();
        }
    }
    unsigned x = GetW();
    int y = GetH();
    {
        Win* btn;
        CreateButton(&btn, 0x2001, 0x22dec92d, 0x24c93018, RZStr("Done"));
        {
            Win* bw = btn->AsWin();
            x += -5 - bw->GetW();
            y += -5 - bw->GetH();
            AddChild(bw);
            bw->Move(x, y);
            bw->Release();
            CreateButton(&btn, 0x2007, 0x22dec92d, 0x24c93019, RZStr("Cancel"));
            bw = btn->AsWin();
            x += -5 - bw->GetW();
            AddChild(bw);
            bw->Move(x, y);
            bw->Release();
        }
    }
    Win* lab;
    {
        RZStr help("<help>");
        Win** a_1 = &lab;
        CreateLabel(a_1, help, black, 0);
    }
    {
        Win* lw = lab->AsWin();
        lw->SetArea(5, y, x, GetH() - 5);
    }
    lab->AsWin()->SetID(0x87c30d17);
    AddChild(lab->AsWin());
    lab->Release();
    lab = 0;
    long q = GetW() * 2 / 5;
    Win* lab2;
    CreateLabel(&lab2, RZStr("Property ID"), black, 0);
    AddChild(lab2->AsWin());
    {
        Win* wa = lab2->AsWin();
        Win* wb = lab2->AsWin();
        wb->Move(q - wa->GetW(), 10);
    }
    lab2->Release();
    lab2 = 0;
    MapProps(5, 0x21, GetW() - 5, GetH() - 0x2d);
    {
        ListWin* list = 0;
        if (GZCOM591()->Get(0x59b, 0x412ce496, &list))
        {
            Win* lw = list->AsWin();
            lw->SetID(0xfa12b77f);
            lw->SetArea(5, 10, GetW() - 5, 0x1c);
            list->SetMode(0);
            ulong count = 0;
            char alloc;
            for (Node* it = head->left; it != head;)
            {
                Win* view = it->view;
                if (view)
                {
                    key = it->key;
                    char* pr = g_propMap.Lookup(&key) + 0x10;
                    RZInner* name = pr ? (RZInner*)(pr + 4) : 0;
                    RZStr nm(*name, 0, -1, &alloc);
                    int idx = -2;
                    for (ulong i = 0; i < count; i++)
                    {
                        RZStr cur;
                        if (list->GetText(i, cur) == 0)
                        {
                            break;
                        }
                        if (!StrLess(cur.s, nm.s))
                        {
                            idx = i;
                            break;
                        }
                    }
                    list->Insert(nm, idx);
                    AddChild((view->AsWin()));
                    if (idx != -2)
                    {
                        ULVec* v = &vec;
                        v->Insert((FindPos(vec.b, vec.e, vec.b + idx, &alloc)), key);
                    }
                    else
                    {
                        vec.PushBack(key, &alloc);
                    }
                    count++;
                }
                Node* n = it;
                if (n->right)
                {
                    n = n->right;
                    while (n->left)
                    {
                        n = n->left;
                    }
                }
                else
                {
                    Node* up = n->parent;
                    while (n == up->right)
                    {
                        n = up;
                        up = up->parent;
                    }
                    if (n->right != up)
                    {
                        n = up;
                    }
                }
                it = n;
            }
            lw->SetBack(grey);
            list->SetSel(navy);
            AddChild(lw);
            list->SetColor(0, black);
            list->SetColor(2, white);
            list->Select(0, 1);
            list->Release();
        }
    }
    return (BaseInit());
}
#pragma code_seg()

// submitted: wave11-d; model claude-opus-5-5
// fixes-bug: best draft calls ProcessIni before the IsInit early return and frees the local string buffer before MapProps; the original checks IsInit first and frees the buffer after BaseInit (string local with inline ctor/dtor)
// improves: 006751F0
