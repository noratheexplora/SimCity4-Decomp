//@@block 00437D10
#include <string>
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

extern "C" { void* FUN_0090cf54(unsigned); void FUN_0090cf63(void*); }
extern void* PTR_00a80810[];

struct cRZStr {
	void** vt; char* b; char* e; char* c; int rc;
	__forceinline cRZStr()
	{
		b = 0; e = 0; c = 0;
		char* p = (char*)FUN_0090cf54(8);
		b = p; e = p; c = p + 8; *p = 0;
		vt = PTR_00a80810; rc = 0;
	}
	__forceinline ~cRZStr() { vt = PTR_00a80810; if (b) FUN_0090cf63(b); }
	void Sprintf(const char* fmt, ...);
};

struct IUnk { virtual bool QueryInterface(unsigned id, void** pp) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };

template <class T> struct ARC {
	T* p;
	ARC() : p(0) {}
	~ARC() { if (p) p->Release(); }
	operator T*() const { return p; }
	T* operator->() const { return p; }
	void** AsPPVoid() { if (p) { T* t = p; p = 0; t->Release(); } return (void**)&p; }
	__forceinline ARC& operator=(const ARC& o)
	{
		if (&o != this) {
			T* n = o.p;
			T* old = p;
			if (n != old) {
				if (n) n->AddRef();
				p = n;
				if (old) old->Release();
			}
		}
		return *this;
	}
	ARC& operator=(T* n);
};

struct cWin : Fill<8> {
	virtual void GetPos(int* v) = 0;                          // 8
	virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
	virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual int GetID() = 0;                                  // 16
	virtual void SetFlags(int a, int b) = 0;                  // 17
	virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
	virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0;
	virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
	virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0;
	virtual void v34() = 0; virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0;
	virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0; virtual void v41() = 0;
	virtual void v42() = 0; virtual void v43() = 0; virtual void v44() = 0; virtual void v45() = 0;
	virtual void v46() = 0; virtual void v47() = 0; virtual void v48() = 0; virtual void v49() = 0;
	virtual void v50() = 0; virtual void v51() = 0; virtual void v52() = 0; virtual void v53() = 0;
	virtual void v54() = 0; virtual void v55() = 0;
	virtual void MoveTo(int x, int y) = 0;                    // 56
	virtual void v57() = 0; virtual void v58() = 0; virtual void v59() = 0; virtual void v60() = 0;
	virtual void v61() = 0; virtual void v62() = 0; virtual void v63() = 0; virtual void v64() = 0;
	virtual void v65() = 0; virtual void v66() = 0; virtual void v67() = 0; virtual void v68() = 0;
	virtual void Show() = 0;                                  // 69
	virtual void Hide() = 0;                                  // 70
};

struct cWinHolder : IUnk { virtual cWin* GetWin() = 0; };

struct cLevel { float v; bool AtLeast(const float* f); };
extern float DAT_00b07e04;

struct cSel : cWinHolder {
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0;
	virtual cLevel* GetLevel() = 0;                           // 9
	virtual void v10() = 0;
	virtual int* GetState() = 0;                              // 11
	virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0;
	virtual void GetName(cRZStr* s) = 0;                      // 19
};

struct cOcc : IUnk { virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual unsigned GetType() = 0; };

struct cPicker : Fill<37> { virtual bool Pick(int x, int y, cOcc** out) = 0; };
struct cFilter : Fill<9> { virtual int Test(cSel* s) = 0; };
struct cAccept { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool Accept(cSel* s, int a, int b); };
struct cOwner { char pad[0xb8]; cAccept acc; };

struct cBld : Fill<33> {
	virtual int Kind() = 0;                                   // 33
	virtual void v34() = 0; virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0;
	virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0;
	virtual int Level() = 0;                                  // 41
};
struct cBldMgr : Fill<14> { virtual cBld* Find(cWin* w) = 0; };
struct cWinMgr : Fill<14> { virtual void Add(cWin* w) = 0; };
struct cGrid : Fill<95> { virtual void ToCell(int x, int z, int* i, int* j) = 0; };
struct cValues : Fill<37> { virtual float A(int i, int j, int n) = 0; virtual float B(int i, int j, int n) = 0; };

struct cKey { int t, g, i; };
struct cSLBuffer {
	char pad0[4]; int f4; char pad8[0x28];
	cSLBuffer(const cKey& k, int a, bool b);
	~cSLBuffer();
};

struct cTip : cWinHolder {
	virtual void SetBuf(int buf, int a, int b) = 0;           // 4
	virtual void v5() = 0;
	virtual void SetTitle(cRZStr* s) = 0;                     // 6
	virtual void v7() = 0;
	virtual void SetText(cRZStr* s) = 0;                      // 8
	virtual void v9() = 0;
	virtual void SetB(unsigned id) = 0;                       // 10
	virtual void SetA(unsigned id) = 0;                       // 11
	virtual void SetC(int v) = 0;                             // 12
	virtual void v13() = 0;
	virtual void SetIcon(int buf, int a, float scale) = 0;    // 14
	virtual void SetPos(int* pos) = 0;                        // 15
	virtual void v16() = 0;
	virtual void SetRect(int* rc) = 0;                        // 17
};
void* G20NewArray(unsigned n);
struct cTipWin { void* operator new(unsigned n) { return G20NewArray(n); } cTipWin(); char data[0x1b4]; };

extern cBldMgr* DAT_00b43d08;
extern cWinMgr* DAT_00b43dc8;
extern cGrid* DAT_00b43cec;
extern cValues* DAT_00b43da4;
void FUN_00437a30(float f, cRZStr* s);
void FUN_00437a80(float f, cRZStr* s);

struct cTool {
	char pad0[0x1c];
	cPicker* m1c;
	char pad20[8];
	cOwner* m28;
	ARC<cSel> m2c;
	int m30;
	cFilter* m34;
	ARC<cTip> m38;
	cWinHolder* m3c;
	cWin* m40;
	int m44;
	int m48;
	bool Hover(int x, int y, int z);
};

#pragma code_seg(".text$00437D10")
bool cTool::Hover(int x, int y, int z)
{
	ARC<cOcc> occ;
	ARC<cSel> sel;
	cRZStr name;
	cKey k;
	if (m1c->Pick(x, y, &occ.p) && occ->GetType() == 0x278128a0) {
		cOcc* o = occ;
		if (o->QueryInterface(0x87dda3a9, sel.AsPPVoid()) && m34 != 0 && m34->Test(sel) == 0 &&
			sel->GetLevel()->AtLeast(&DAT_00b07e04) && *sel->GetState() == 1 &&
			m28->acc.Accept(sel, 1, 1)) {
			cBldMgr* mgr = DAT_00b43d08;
			int n = mgr->Find(sel->GetWin())->Level();
			sel->GetName(&name);
			cWin* w = sel->GetWin();
			cBld* b = DAT_00b43d08->Find(w);
			if (b != 0 && b->Kind() == 3) {
				m40->Hide();
				m3c->GetWin()->MoveTo(x - m48, y - m44);
				m3c->GetWin()->Show();
				if (m2c) {
					m2c->GetWin()->SetFlags(m30, 0);
					if (m2c.p) { cSel* t = m2c.p; m2c.p = 0; t->Release(); }
				}
				m2c = sel;
				m30 = sel->GetWin()->GetID();
				sel->GetWin()->SetFlags(1, 0);
				if (!m38) {
					m38 = (cTip*)new cTipWin;
					m38->SetA(0xa85f1a83);
					m38->SetB(0xa52f5c6);
					m38->SetC(0);
					k.t = 0x856ddbac; k.g = 0x46a006b0; k.i = 0x14416208;
					cSLBuffer buf(k, 1, false);
					m38->SetBuf(buf.f4, 0xc, 0xa);
					cWinMgr* wm = DAT_00b43dc8;
					wm->Add(m38->GetWin());
					int h = m48;
					int rc[4];
					rc[0] = -h; rc[1] = -1000; rc[2] = h; rc[3] = 0x1c;
					m38->SetRect(rc);
				}
				float scale;
				switch (n) {
				case 3: scale = 1.0f; break;
				case 2: scale = 0.66f; break;
				case 1: scale = 0.33f; break;
				}
				k.t = 0x856ddbac; k.g = 0x46a006b0; k.i = 0x1441621f;
				cSLBuffer icon(k, 1, false);
				m38->SetIcon(icon.f4, 3, scale);
				m38->SetTitle(&name);
				int v[3];
				sel->GetWin()->GetPos(v);
				int i, j;
				DAT_00b43cec->ToCell(v[0], v[2], &i, &j);
				cValues* vals = DAT_00b43da4;
				float fa = vals->A(i, j, n);
				float fb = vals->B(i, j, n);
				cRZStr sa;
				cRZStr sb;
				cRZStr text;
				FUN_00437a30(fa, &sa);
				FUN_00437a80(fb, &sb);
				text.Sprintf("%s\n%s", sa.b, sb.b);
				m38->SetText(&text);
				int pos[2];
				pos[1] = y; pos[0] = x + 1;
				m38->SetPos(pos);
				m38->GetWin()->Show();
				return true;
			}
		}
	}
	m3c->GetWin()->Hide();
	m40->MoveTo(x - m48, y - m44);
	m40->Show();
	if (m38) m38->GetWin()->Hide();
	if (m2c) {
		m2c->GetWin()->SetFlags(m30, 0);
		if (m2c.p) { cSel* t = m2c.p; m2c.p = 0; t->Release(); }
	}
	return true;
}
#pragma code_seg()
// submitted: wave21-a; model claude-opus-5-5
// improves: 00437D10
