// f51: GZWin-derived classes near 0x8AF980 (stand-in structs, raw vptr stores).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);
void RZSTLFree(void *);

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

struct cGZMessage { uint32_t type, data1, data2, data3; };

VS(50, void, (int *))
VS(51, void, (int *))
VS(104, bool, (int, int))
VS(105, bool, (int, int))
VS(153, void, ())
VS(156, void, ())

struct Obj3
{
	bool BaseDoMessage(cGZMessage *);
};

struct Obj
{
	void ctorGen();
	void f99AF6E();
};

template <class T> inline const T &mx(const T &a, const T &b) { return a < b ? b : a; }
template <class T> inline const T &mn(const T &a, const T &b) { return a < b ? a : b; }

struct RbNode { int color; RbNode *parent, *left, *right; };
struct RbIt
{
	RbNode *node;
	__forceinline void Incr()
	{
		if (node->right) {
			node = node->right;
			while (node->left)
				node = node->left;
		} else {
			RbNode *y = node->parent;
			while (node == y->right) {
				node = y;
				y = y->parent;
			}
			if (node->right != y)
				node = y;
		}
	}
	RbIt PostInc(int) { RbIt t = *this; Incr(); return t; }
};
__forceinline RbNode *RbNext(RbNode *n)
{
	RbNode *y = n->right;
	if (y) {
		n = y;
		while ((y = n->left) != 0)
			n = y;
	} else {
		y = n->parent;
		while (n == y->right) {
			n = y;
			y = y->parent;
		}
		if (n->right != y)
			n = y;
	}
	return n;
}
struct RbTree { void Erase(RbNode *); };

struct Win
{
	void Body8AFA30();
	bool DoMessage8AFC80(cGZMessage *);
	Win *New8AFD80();
	Win *Dtor8AFDE0(uint32_t);
	Win *New8AFFB0();
};

#pragma code_seg(".text$008AF980")
void __stdcall Clamp8AF980(void *o, int v)
{
	int a[4];
	int b[4];
	((VS50 *)o)->s50(a);
	((VS51 *)o)->s51(b);
	if (v < b[1])
		v = mx(v - 12, 0);
	if (v > b[3])
		v = mn(a[3], v + 12);
	if (!((VS104 *)o)->s104(0, v))
		((VS105 *)o)->s105(0, v);
}
#pragma code_seg(".text$008AFA30")
void Win::Body8AFA30()
{
	VF(uint32_t, 0) = 0xac7b68;
	VF(uint32_t, 0xd8) = 0xac7ae8;
	IQI *p134 = *(IQI *volatile *)((char *)this + 0x134);
	if (p134) p134->Release();
	if (FLD(IQI *, 0x130)) FLD(IQI *, 0x130)->Release();
	if (FLD(IQI *, 0x12c)) FLD(IQI *, 0x12c)->Release();
	if (FLD(IQI *, 0x128)) FLD(IQI *, 0x128)->Release();
	((Obj *)this)->f99AF6E();
}
#pragma code_seg(".text$008AFC80")
bool Win::DoMessage8AFC80(cGZMessage *m)
{
	uint32_t t = m->type;
	if (t >= 0x9a1552d3 && t <= 0x9a1552d4)
		return true;
	switch (t) {
	case 0x8ba2bc62:
		((VS153 *)this)->s153();
		break;
	case 3:
		if (m->data1 == 0x287259f6 && m->data2 == 0x42b7c353)
			((VS156 *)this)->s156();
		break;
	default:
		return ((Obj3 *)this)->BaseDoMessage(m);
	}
	return true;
}
#pragma code_seg(".text$008AFD40")
void RbTree::Erase(RbNode *n)
{
	while (n) {
		Erase(n->right);
		RbNode *l = n->left;
		RZSTLFree(n);
		n = l;
	}
}
#pragma code_seg(".text$008AFD80")
Win *Win::New8AFD80()
{
	Win *p = (Win *)operator new[](0x134);
	if (p) {
		((Obj *)p)->ctorGen();
		volatile uint32_t *q = &((volatile uint32_t *)p)[0x128 / 4];
		*q = 0xa81174;
		((uint32_t *)p)[0] = 0xac7880;
		((uint32_t *)p)[0xd8 / 4] = 0xac7800;
		*q = 0xac77ec;
		((uint32_t *)p)[0x12c / 4] = 0;
		((uint32_t *)p)[0x130 / 4] = 0;
		return p;
	}
	return 0;
}
#pragma code_seg(".text$008AFDE0")
Win *Win::Dtor8AFDE0(uint32_t flags)
{
	VF(uint32_t, 0) = 0xac7880;
	VF(uint32_t, 0xd8) = 0xac7800;
	VF(uint32_t, 0x128) = 0xac77ec;
	IQI *p130 = *(IQI *volatile *)((char *)this + 0x130);
	if (p130) p130->Release();
	if (FLD(IQI *, 0x12c)) FLD(IQI *, 0x12c)->Release();
	((Obj *)this)->f99AF6E();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$008AFFB0")
Win *Win::New8AFFB0()
{
	Win *p = (Win *)operator new[](0x13c);
	if (p) {
		((Obj *)p)->ctorGen();
		((uint32_t *)p)[0x128 / 4] = 0;
		((uint32_t *)p)[0x12c / 4] = 0;
		((uint32_t *)p)[0x130 / 4] = 0;
		((uint32_t *)p)[0x134 / 4] = 0;
		((uint8_t *)p)[0x138] = 0;
		((uint32_t *)p)[0] = 0xac7e60;
		((uint32_t *)p)[0xd8 / 4] = 0xac7de0;
		return p;
	}
	return 0;
}
#pragma code_seg()
