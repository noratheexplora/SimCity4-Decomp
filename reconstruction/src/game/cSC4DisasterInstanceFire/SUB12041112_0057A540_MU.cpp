//@@block 0057A540
#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_57A5_0057A540;
struct IUnk57A5_0057A540 { virtual bool QueryInterface(u32_57A5_0057A540, void**); virtual u32_57A5_0057A540 AddRef(); virtual u32_57A5_0057A540 Release(); };
struct Sa57A5_0057A540 { virtual void s0_0057A540(); virtual void s1(); virtual void s2(); virtual void s3_0057A540(); virtual void s4_0057A540();
    virtual int Create(u32_57A5_0057A540 clsid, u32_57A5_0057A540 iid, void *out); };
struct Sb57A5_0057A540 { virtual void s0_0057A540(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold57A5_0057A540 { Sb57A5_0057A540 *p; ~Hold57A5_0057A540(); };
Sa57A5_0057A540 *__cdecl GetSrv57A5_0057A540();
extern Sb57A5_0057A540 *g_StlAlloc57A5_0057A540;   // 0x00B207E4
template <class T> class A57A5_0057A540
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A57A5_0057A540<U> other; };
	A57A5_0057A540() {}
	A57A5_0057A540(const A57A5_0057A540 &) {}
	template <class U> A57A5_0057A540(const A57A5_0057A540<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (g_StlAlloc57A5_0057A540 == 0) {
			Hold57A5_0057A540 loc;
			loc.p = g_StlAlloc57A5_0057A540;
			Sa57A5_0057A540 *s = GetSrv57A5_0057A540();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_StlAlloc57A5_0057A540 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)g_StlAlloc57A5_0057A540->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); g_StlAlloc57A5_0057A540->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A57A5_0057A540<T> &, const A57A5_0057A540<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A57A5_0057A540<T> &, const A57A5_0057A540<U> &) { return false; }
typedef std::list<IUnk57A5_0057A540 *, A57A5_0057A540<IUnk57A5_0057A540 *> > L57A5_0057A540;

struct Node57A5_0057A540 { int color; Node57A5_0057A540 *parent; Node57A5_0057A540 *left; Node57A5_0057A540 *right; };
struct Tree57A5_0057A540 {
    Node57A5_0057A540 *header;
    u32_57A5_0057A540 count;
    void Erase(Node57A5_0057A540 *n);   // 0x0046F820
    __forceinline void clear() {
        if (count != 0) {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct Sub57A5_0057A540 { void Clear(); };   // 0x00473EC0

struct B0_57A5_0057A540 { virtual void b0_0057A540(); int m04; };
struct B8_57A5_0057A540 { virtual void b8_0057A540(); virtual bool Shutdown(); };
struct BC_57A5_0057A540 { virtual void bc_0057A540(); };
struct B10_57A5_0057A540 { virtual void b10_0057A540(); };

struct Win57A5_0057A540;
struct View57A5_0057A540 { virtual void v00_0057A540(); virtual void v04_0057A540(); virtual void v08_0057A540(); virtual void v0c_0057A540(); virtual void v10_0057A540(); virtual void v14_0057A540();
    virtual void v18_0057A540(); virtual Win57A5_0057A540 *GetChildWindowFromID(u32_57A5_0057A540 id); virtual void v20_0057A540(); virtual void v24_0057A540(); virtual void v28_0057A540(); virtual void v2c_0057A540();
    virtual void v30_0057A540(); virtual void v34_0057A540(); virtual void RemoveListener(BC_57A5_0057A540 *l); };
struct Sim57A5_0057A540 { virtual void v00_0057A540(); virtual void v04_0057A540(); virtual void v08_0057A540(); virtual void v0c_0057A540(); virtual void v10_0057A540(); virtual void v14_0057A540();
    virtual void v18_0057A540(); virtual void v1c_0057A540(); virtual void v20_0057A540(); virtual void v24_0057A540(); virtual void v28_0057A540(); virtual void v2c_0057A540();
    virtual void v30_0057A540(); virtual void v34_0057A540(); virtual void v38_0057A540(); virtual void v3c_0057A540(); virtual void v40_0057A540(); virtual void v44_0057A540();
    virtual void v48_0057A540(); virtual void v4c_0057A540(); virtual void RemoveSim(B10_57A5_0057A540 *s); };
struct Win57A5_0057A540 { virtual void v00_0057A540(); virtual void v04_0057A540(); virtual void v08_0057A540(); virtual void v0c_0057A540(); virtual void v10_0057A540(); virtual void v14_0057A540();
    virtual void v18_0057A540(); virtual void v1c_0057A540(); virtual void v20_0057A540(); virtual void RemoveHandler(BC_57A5_0057A540 *h); };
struct Root57A5_0057A540 { virtual void v00_0057A540(); virtual void v04_0057A540(); virtual void v08_0057A540(); virtual void v0c_0057A540(); virtual void v10_0057A540(); virtual void v14_0057A540();
    virtual Win57A5_0057A540 *GetChildWindowFromID(u32_57A5_0057A540 id); };
struct MsgServ57A5_0057A540 { virtual void v00_0057A540(); virtual void v04_0057A540(); virtual void v08_0057A540(); virtual void v0c_0057A540(); virtual void v10_0057A540(); virtual void v14_0057A540();
    virtual bool RemoveNotification(B10_57A5_0057A540 *t, u32_57A5_0057A540 msg); };
struct App57A5_0057A540 {
    virtual void v000_0057A540(); virtual void v004_0057A540(); virtual void v008_0057A540(); virtual void v00c_0057A540(); virtual void v010_0057A540(); virtual void v014_0057A540();
    virtual void v018_0057A540(); virtual void v01c_0057A540(); virtual void v020_0057A540(); virtual void v024_0057A540(); virtual void v028_0057A540(); virtual void v02c_0057A540();
    virtual void v030_0057A540(); virtual void v034_0057A540(); virtual void v038_0057A540(); virtual void v03c_0057A540(); virtual void v040_0057A540(); virtual void v044_0057A540();
    virtual void v048_0057A540(); virtual void v04c_0057A540(); virtual void v050_0057A540(); virtual void v054_0057A540(); virtual void v058_0057A540(); virtual void v05c_0057A540();
    virtual void v060_0057A540(); virtual void v064_0057A540(); virtual void v068_0057A540(); virtual void v06c_0057A540(); virtual void v070_0057A540(); virtual void v074_0057A540();
    virtual void v078_0057A540(); virtual void v07c_0057A540(); virtual void v080_0057A540(); virtual void v084_0057A540(); virtual void v088_0057A540(); virtual void v08c_0057A540();
    virtual void v090_0057A540(); virtual void v094_0057A540(); virtual void v098_0057A540(); virtual void v09c_0057A540(); virtual void v0a0_0057A540(); virtual void v0a4_0057A540();
    virtual void v0a8_0057A540(); virtual void v0ac_0057A540(); virtual void v0b0_0057A540(); virtual void v0b4_0057A540(); virtual void v0b8_0057A540(); virtual void v0bc_0057A540();
    virtual void v0c0_0057A540(); virtual void v0c4_0057A540();
    virtual Sim57A5_0057A540 *GetSimulator();   // +0xc8
    virtual void v0cc_0057A540(); virtual void v0d0_0057A540(); virtual void v0d4_0057A540(); virtual void v0d8_0057A540(); virtual void v0dc_0057A540();
    virtual void v0e0_0057A540(); virtual void v0e4_0057A540(); virtual void v0e8_0057A540(); virtual void v0ec_0057A540(); virtual void v0f0_0057A540(); virtual void v0f4_0057A540();
    virtual void v0f8_0057A540(); virtual void v0fc_0057A540(); virtual void v100_0057A540(); virtual void v104_0057A540(); virtual void v108_0057A540(); virtual void v10c_0057A540();
    virtual void v110_0057A540(); virtual void v114_0057A540(); virtual void v118_0057A540(); virtual void v11c_0057A540();
    virtual View57A5_0057A540 *GetView();   // +0x120
};
extern App57A5_0057A540 *g_App57A5_0057A540;           // 0x00B43CEC
extern MsgServ57A5_0057A540 *g_MsgServ57A5_0057A540;   // 0x00B43CCC
extern int g_b21638_57A5, g_b2163c_57A5_0057A540;

struct Fire57A5_0057A540 : B0_57A5_0057A540, B8_57A5_0057A540, BC_57A5_0057A540, B10_57A5_0057A540 {
    IUnk57A5_0057A540 *m14;            // +0x14
    char pad18[0x48 - 0x18];
    IUnk57A5_0057A540 *m48;            // +0x48
    char pad4c[0xc5 - 0x4c];
    bool active;              // +0xc5
    char padc6[0xe0 - 0xc6];
    Sub57A5_0057A540 sub;              // +0xe0
    char pade1[0xec - 0xe1];
    L57A5_0057A540 objs;               // +0xec
    Tree57A5_0057A540 tree;            // +0xf0
    void Reset();             // 0x0057A200
    virtual bool Shutdown();
};
#pragma code_seg(".text$0057A540")
bool Fire57A5_0057A540::Shutdown()
{
    if (active)
    {
        g_App57A5_0057A540->GetView()->RemoveListener(this);
        MsgServ57A5_0057A540 *ms = g_MsgServ57A5_0057A540;
        if (ms)
        {
            ms->RemoveNotification(this, 0xa6b79602);
            ms->RemoveNotification(this, 0x6cdb65b);
        }
        Sim57A5_0057A540 *sim = g_App57A5_0057A540->GetSimulator();
        sim->RemoveSim(this);
        if (m48)
        {
            IUnk57A5_0057A540 *p = m48;
            m48 = 0;
            p->Release();
        }
        Reset();
        sub.Clear();
        tree.clear();
        while (!objs.empty())
        {
            L57A5_0057A540::iterator it = objs.begin();
            (*it)->Release();
            objs.erase(it);
        }
        g_b21638_57A5 = 0;
        g_b2163c_57A5_0057A540 = 0;
        active = false;
        if (m14)
        {
            m14->Release();
            m14 = 0;
        }
        View57A5_0057A540 *view = g_App57A5_0057A540->GetView();
        if (view)
        {
            Win57A5_0057A540 *w = view->GetChildWindowFromID(0x621cda33);
            if (w)
                w->RemoveHandler(this);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
