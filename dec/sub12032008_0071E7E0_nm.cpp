//@@block 0071E7E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T, o) (*(T*)((char*)this + (o)))

void* __cdecl op_new_5e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl op_delete_90cf63(void*);
void* __cdecl memmove_9eeb70(void*, const void*, unsigned);
long __cdecl time_9efb59(long*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct tm_ { int sec, min, hour, mday, mon, year; };
tm_* __cdecl localtime_9ef9d9(long*);
struct RZDate { RZDate(int, int, int); int v; };
struct RZTime { RZTime(const RZDate&, int, int, int); unsigned v; };
struct RZRand { void* Ctor(unsigned); };
struct RZStr { void* vt; char* start; char* fin; char* eos; void Ctor(const char*); };
extern void* vt_a80810[];
struct IRef { V1 virtual void AddRef(); virtual void Release(); };
struct PHMem { IRef* Ctor(); };
struct WPF { V1 virtual void AddRef(); virtual void Release(); bool Init(); };
struct WPFMem { WPF* Ctor(); };
struct IMS { V16 V1 V1 V1 virtual void f4c(void*, int, RZStr*, int); };
extern IMS* g_b43d5c;
struct IMsgServ { V1 virtual void AddRef(); V1 V1 V1 virtual void f14(void*, unsigned long); };
extern IMsgServ* g_b43ccc;
struct IMap { V1 virtual void AddRef(); V16 V16 V4 V1 V1 virtual IRef* fa0(); V16 V16 V16 V4 virtual int f174(); virtual int f178(); };
extern IMap* g_b43cec;
struct __declspec(novtable) ISimGrid { V1 virtual void AddRef(); V1 virtual void f0c(); V1 V1 virtual void f18(unsigned long); V1 V1 virtual void f24(int); };
struct IB { V4 V1 virtual void f14(int); V1 virtual void f1c(unsigned long, unsigned long); };
struct IA { V1 virtual void AddRef(); V1 V1 V1 virtual void f14(unsigned long, unsigned long); V4 V1 V1 V1 virtual void f34(void*);
    V1 V1 V1 virtual IB* f44(int, int); V1 V1 virtual IB* f50(int); };
struct ILotCfg { V16 V8 V1 virtual IA* f64(unsigned long, unsigned long); };
extern ILotCfg* g_b43d64;
struct IOccM { V8 V4 V1 V1 V1 virtual void* f3c(); };
extern IOccM* g_b43d08;
struct INetM { V16 virtual void f40(void*); };
extern INetM* g_b43d8c;
extern char g_b4b2e4;
struct LNode { LNode* next; LNode* prev; };
struct XObj { LNode* cur; LNode* hdr; };
struct LObj { XObj* a; LNode* b; LNode* c; int d; };
struct IAlloc { V1 V1 V1 virtual LNode* fc(unsigned); };
extern IAlloc* g_b207dc;
struct IFactory { V4 V1 virtual void f14(unsigned long, unsigned long, void*); };
IFactory* __stdcall GetSysServ_8793ec();
struct SSPtr { IAlloc* p; void Dtor_411870(); };
struct IRect
{
    int x0, y0, x1, y1;
    IRect() {}
    IRect(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {}
};
struct IRect2 { int x0, y0, x1, y1; void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct cSC4Area
{
    char b0; char b1; int m4; int m8; int mc; IRect rect;
    cSC4Area() : b0(0), b1(0), m4(0), m8(0), mc(1), rect((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff) {}
    cSC4Area(bool) : mc(1), rect((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
    {
        m4 = 0;
        m8 = 0;
        b0 = 0;
        if (rect.x0 > 0 || rect.y0 > 0 || rect.x1 < 0 || rect.y1 < 0)
            b0 = 2;
    }
    void SetBounds(const IRect& r)
    {
        rect = r;
        if (rect.x1 < rect.x0)
            rect.x1 = rect.x0;
        if (rect.y1 < rect.y0)
            rect.y1 = rect.y0;
    }
};
struct TNCv { unsigned short a, b; float c; };
struct VecTNC { TNCv* f; TNCv* l; TNCv* e; void resize(unsigned, const TNCv&); };
struct VecGP { ISimGrid** f; ISimGrid** l; ISimGrid** e; void resize(unsigned, ISimGrid* const&);
    ISimGrid** begin() { return f; } ISimGrid** end() { return l; }
    unsigned size() const { return unsigned(l - f); }
    ISimGrid*& operator[](unsigned n) { return *(begin() + n); } };
__forceinline void** copyP(void** f, void** l, void** d)
{
    if (f != l) {
        unsigned n = (char*)l - (char*)f;
        d = (void**)((char*)memmove_9eeb70(d, f, n) + n);
    }
    return d;
}
struct VecB { unsigned char* f; unsigned char* l; unsigned char* e; VecB() : f(0), l(0), e(0) {} void resize(unsigned, const unsigned char&); };
struct VecVB { VecB* f; VecB* l; VecB* e; void resize(unsigned, const VecB&);
    unsigned size() const { return unsigned(l - f); } VecB& operator[](unsigned n) { return f[n]; } };
struct VecP { void** f; void** l; void** e; VecP() : f(0), l(0), e(0) {} void insert(void**, unsigned, void* const&);
    unsigned size() const { return unsigned(l - f); } void** begin() { return f; } void** end() { return l; }
    void** erase(void** first, void** last) { l = copyP(last, l, first); return first; }
    void resize(unsigned n, void* const& x) { if (n < size()) erase(begin() + n, end()); else insert(end(), n - size(), x); } };
struct VecVP { VecP* f; VecP* l; VecP* e; VecP* erase(VecP*, VecP*); void insert(VecP*, unsigned, const VecP&);
    unsigned size() const { return unsigned(l - f); } VecP* begin() { return f; } VecP* end() { return l; }
    void clear() { erase(begin(), end()); }
    void resize(unsigned n, const VecP& x) { if (n < size()) erase(begin() + n, end()); else insert(end(), n - size(), x); }
    VecP& operator[](unsigned n) { return f[n]; } };
struct Cell { unsigned short a[9]; unsigned short b[9]; char pad[8]; char c; char pad2; };
struct Timer { void SetUnits(int); void Start(); };
struct SimGridMem { void* vt; void* vt2; char b8; int c; unsigned long tid; int p14; int m18; char pad[0x1c]; int m38, m3c, m40; };
extern void* vt_a80784[];
extern void* vt_a878c0[];
extern void* vt_a878a4[];
extern void* vt_a87c20[];
extern void* vt_a87c04[];
extern void* vt_a87dd0[];
extern void* vt_a87db4[];
struct cSC4SimGridBase { virtual void Dummy0(); };
template <int K, unsigned long TID> struct cSC4SimGrid : ISimGrid, cSC4SimGridBase
{
    char b8; int c; unsigned long tid; int p14; int m18; char pad[0x1c]; int m38, m3c, m40;
    cSC4SimGrid() : b8(0), c(0), tid(TID), m18(0), m38(0), m3c(0), m40(0) {}
    virtual void AddRef();
};
typedef cSC4SimGrid<0, 0x49b9e602> GridA;
typedef cSC4SimGrid<1, 0x49b9e60a> GridB;
typedef cSC4SimGrid<2, 0x49b9e606> GridC;
template <class T> __forceinline ISimGrid* NewGridT()
{
    void* m = op_new_5e55e0(sizeof(T));
    return m ? new (m) T : 0;
}
#define MKGRID(off, G, sz, id) \
    if (!M(ISimGrid*, off)) { \
        M(ISimGrid*, off) = NewGridT<G>(); \
        M(ISimGrid*, off)->AddRef(); \
        M(ISimGrid*, off)->f0c(); \
        M(ISimGrid*, off)->f24(sz); \
        M(ISimGrid*, off)->f18(id); \
    }
#define GA GridA
#define GB GridB
#define GC GridC

struct cSC4TrafficSimulator {
    V4 V1 V1 virtual void f18(void**); V8 V4 virtual void f4c(IRef*, int, int);
    void ReadSimulatorTunableValues();
    bool Init();
};

#pragma code_seg(".text$0071E7E0")
bool cSC4TrafficSimulator::Init()
{
    if (!M(char, 0xc))
    {
        M(char, 0xc) = 1;
        if (!g_b4b2e4)
        {
            g_b4b2e4 = 1;
        }
        ReadSimulatorTunableValues();
        IMS* ms = g_b43d5c;
        RZStr name;
        name.Ctor("cSC4TrafficSimulator");
        void* tgt = (char*)this + 4;
        ms->f4c(tgt, 0, &name, 2);
        ms->f4c(tgt, 6, &name, 2);
        ms->f4c(tgt, 4, &name, 2);
        if (!M(IMsgServ*, 0x18))
        {
            M(IMsgServ*, 0x18) = g_b43ccc;
            M(IMsgServ*, 0x18)->AddRef();
            M(IMsgServ*, 0x18)->f14(tgt, 0x99ef1142);
            M(IMsgServ*, 0x18)->f14(tgt, 0x99ef1143);
            M(IMsgServ*, 0x18)->f14(tgt, 0x26d31ec1);
            M(IMsgServ*, 0x18)->f14(tgt, 0xc53d10aa);
            M(IMsgServ*, 0x18)->f14(tgt, 0xe8bda2e7);
            M(IMsgServ*, 0x18)->f14(tgt, 0x8a0d15da);
            M(IMsgServ*, 0x18)->f14(tgt, 0xea0d163e);
            M(IMsgServ*, 0x18)->f14(tgt, 0x8dac3e7);
            M(IMsgServ*, 0x18)->f14(tgt, 0xc2c09554);
        }
        if (!M(IMap*, 0x14))
        {
            M(IMap*, 0x14) = g_b43cec;
            M(IMap*, 0x14)->AddRef();
        }
        M(int, 0x20) = M(IMap*, 0x14)->f174();
        M(int, 0x24) = M(IMap*, 0x14)->f178();
        M(int, 0x28) = M(int, 0x20) - 1;
        M(int, 0x2c) = M(int, 0x24) - 1;
        M(IRect2, 0x18c).Set(0, 0, M(int, 0x28), M(int, 0x2c));
        TNCv z;
        z.a = 0;
        z.b = 0;
        z.c = 0.0f;
        M(VecTNC, 0x88).resize(M(int, 0x24), z);
        M(VecTNC, 0x94).resize(M(int, 0x20), z);
        M(VecTNC, 0xa0).resize(M(int, 0x24), z);
        M(VecTNC, 0xac).resize(M(int, 0x20), z);
        if (!M(IRef*, 0x1c))
        {
            M(IRef*, 0x1c) = M(IMap*, 0x14)->fa0();
            M(IRef*, 0x1c)->AddRef();
        }
        MKGRID(0x30, GA, M(int, 0x970), 0x89d5c3a2)
        MKGRID(0x34, GB, M(int, 0x970), 0x69d5c3ac)
        MKGRID(0x38, GA, 4, 0xcabd2925)
        MKGRID(0x3c, GA, 4, 0xcabd2926)
        MKGRID(0x40, GA, 1, 0x69d5c3b5)
        MKGRID(0x44, GA, 1, 0x69d5c3bf)
        VecGP& gv = M(VecGP, 0x164);
        if (M(VecGP, 0x164).size() < 6)
        {
            int i = gv.end() - gv.begin();
            gv.resize(6, 0);
            for (; i < 6; i++)
            {
                gv[i] = NewGridT<GridB>();
                gv[i]->AddRef();
                gv[i]->f0c();
                gv[i]->f24(1);
                gv[i]->f18(0x69d5c3e0 + i);
            }
        }
        MKGRID(0x170, GB, 1, 0x69d5c3fa)
        MKGRID(0x48, GA, 1, 0x69d5c402)
        MKGRID(0x174, GB, 1, 0x69d5c40e)
        unsigned H = M(int, 0x24) + 2;
        unsigned W = M(int, 0x20) + 2;
        VecVB& bv = M(VecVB, 0x4c);
        if (bv.size() != W)
        {
            bv.resize(W, VecB());
            unsigned char zc = 0;
            for (unsigned i = 0; i < W; i++)
                bv[i].resize(H, zc);
        }
        MKGRID(0x700, GA, 1, 0x69d5c424)
        MKGRID(0x704, GC, 1, 0x69d5c42d)
        H -= 2;
        W -= 2;
        VecVP& pv = M(VecVP, 0x7c);
        pv.clear();
        pv.resize(W, VecP());
        void* zp = 0;
        for (unsigned i = 0; i < W; i++)
            pv[i].resize(H, zp);
        M(Cell*, 0x58) = (Cell*)op_new_5e55e0(0x2e0000);
        Cell cell;
        for (int k = 0; k < 9; k++)
        {
            cell.a[k] = 0;
            cell.b[k] = 0xffff;
        }
        cell.c = 0;
        for (int j = 0; j < 0x10000; j++)
        {
            M(Cell*, 0x58)[j] = cell;
        }
        if (!M(void*, 0x6fc))
        {
            RZRand* rm = (RZRand*)op_new_5e55e0(0x9c8);
            void* res;
            if (rm)
            {
                long t;
                time_9efb59(&t);
                tm_* lt = localtime_9ef9d9(&t);
                RZDate d(lt->mon + 1, lt->mday, lt->year + 1900);
                RZTime tt(d, lt->hour, lt->min, lt->sec);
                res = rm->Ctor(tt.v);
            }
            else
            {
                res = 0;
            }
            M(void*, 0x6fc) = res;
        }
        ILotCfg* lc = g_b43d64;
        if (!M(IA*, 0x724))
        {
            M(IA*, 0x724) = lc->f64(0xc921ceea, 0xaa369059);
            M(IA*, 0x724)->AddRef();
            M(IA*, 0x724)->f14(0x6a3ff01c, 0x4a493b73);
            M(IA*, 0x724)->f34((char*)this + 0xb88);
            M(IA*, 0x724)->f44(1, 0)->f1c(0x6a3ff01c, 0xea8446be);
            M(IA*, 0x724)->f44(2, 0)->f1c(0x6a3ff01c, 0x2a8446da);
            M(IA*, 0x724)->f44(3, 0)->f1c(0x6a3ff01c, 0x2a8446df);
        }
        if (!M(IA*, 0x728))
        {
            M(IA*, 0x728) = lc->f64(0xc921ceeb, 0xaa369059);
            M(IA*, 0x728)->AddRef();
            M(IA*, 0x728)->f14(0x6a3ff01c, 0xea493b83);
            M(IA*, 0x728)->f34((char*)this + 0xb8c);
            M(IA*, 0x728)->f44(1, 0);
            M(IA*, 0x728)->f50(1)->f1c(0x6a3ff01c, 0xea5f96e7);
            M(IA*, 0x728)->f44(2, 0);
            IB* b = M(IA*, 0x728)->f50(2);
            b->f14(1);
            b->f1c(0x6a3ff01c, 0x8a5f978c);
            M(IA*, 0x728)->f44(3, 0)->f1c(0x6a3ff01c, 0x6a8b0cfb);
        }
        if (!M(IA*, 0x728)->f50(4))
        {
            M(IA*, 0x728)->f44(4, 0)->f1c(0x6a3ff01c, 0x2ab7ea93);
        }
        if (!M(IA*, 0x728)->f50(5))
        {
            M(IA*, 0x728)->f44(5, 0)->f1c(0x6a3ff01c, 0x8bce33e0);
        }
        if (!M(IA*, 0x724)->f50(4))
        {
            M(IA*, 0x724)->f44(4, 0)->f1c(0x6a3ff01c, 0xcbce33d5);
        }
        if (!M(IA*, 0x728)->f50(6))
        {
            M(IA*, 0x728)->f44(6, 0)->f1c(0x6a3ff01c, 0x8bce33e1);
        }
        if (!M(IA*, 0x724)->f50(5))
        {
            IB* b = M(IA*, 0x724)->f44(5, 0);
            b->f1c(0x6a3ff01c, 0xc3bf3c4);
            b->f14(1);
        }
        if (!M(IA*, 0x724)->f50(6))
        {
            M(IA*, 0x724)->f44(6, 0)->f1c(0x6a3ff01c, 0xea5f96e7);
        }
        if (!M(cSC4Area*, 0x818))
        {
            void* m = op_new_5e55e0(0x20);
            M(cSC4Area*, 0x818) = m ? new (m) cSC4Area(true) : 0;
            M(cSC4Area*, 0x818)->SetBounds(IRect(0, 0, M(int, 0x28), M(int, 0x2c)));
            M(int, 0x814) = 0;
            M(char, 0x81c) = 0;
        }
        if (!M(void*, 0x830))
        {
            f18((void**)((char*)this + 0x830));
            M(char, 0x881) = 0;
        }
        if (!M(void*, 0x834))
        {
            f18((void**)((char*)this + 0x834));
        }
        M(void*, 0x844) = M(void*, 0x830);
        M(void*, 0x848) = M(void*, 0x834);
        if (!M(void*, 0x904))
        {
            M(void*, 0x904) = g_b43d08->f3c();
        }
        if (!M(cSC4Area*, 0x910))
        {
            void* m = op_new_5e55e0(0x20);
            M(cSC4Area*, 0x910) = m ? new (m) cSC4Area : 0;
            M(cSC4Area*, 0x910)->SetBounds(IRect(M(int, 0x18c) - 1, M(int, 0x190) - 1, M(int, 0x194) + 1, M(int, 0x198) + 1));
        }
        if (!M(LObj*, 0x908))
        {
            LObj* l = (LObj*)op_new_5e55e0(0x10);
            if (l)
            {
                l->a = 0;
                l->b = 0;
                IAlloc* al = g_b207dc;
                if (!al)
                {
                    SSPtr sp;
                    sp.p = 0;
                    IFactory* f = GetSysServ_8793ec();
                    if (f)
                    {
                        f->f14(0x3ae4bea3, 0x3ae4beab, &sp.p);
                    }
                    g_b207dc = sp.p;
                    sp.Dtor_411870();
                    al = g_b207dc;
                }
                LNode* n = al->fc(0xc);
                n->next = n;
                n->prev = n;
                l->b = n;
            }
            else
            {
                l = 0;
            }
            M(LObj*, 0x908) = l;
            if (!l->a)
            {
                l->a = (XObj*)g_b43d08->f3c();
            }
            g_b43d8c->f40(&l->b);
            XObj* x = l->a;
            if (x->hdr)
            {
                LNode* c_71 = *(LNode* *)&x->cur;
                x->cur = x->hdr->next->next;
            }
            l->c = l->b->next;
            l->d = 0;
        }
        M(char, 0x888) = 1;
        {
            int q = 0;
            if (q < 3)
            {
                do
                {
                    ((int*)((char*)this + 0x1c0))[q] = 0;
                    ((int*)((char*)this + 0x1c0))[q + 3] = 0;
                    ((int*)((char*)this + 0x1c0))[q + 6] = 0;
                    q++;
                }
                while (q < 3);
            }
        }
        void* hm = op_new_5e55e0(0x14);
        IRef* h = hm ? ((PHMem*)hm)->Ctor() : 0;
        IRef* oh = M(IRef*, 0xc4);
        if (h != oh)
        {
            if (h)
            {
                h->AddRef();
            }
            M(IRef*, 0xc4) = h;
            if (oh)
            {
                oh->Release();
            }
        }
        f4c(M(IRef*, 0xc4), 3, -1);
        void* wm = op_new_5e55e0(0x305c);
        WPF* w = wm ? ((WPFMem*)wm)->Ctor() : 0;
        WPF* ow = M(WPF*, 0x108);
        if (w != ow)
        {
            if (w)
            {
                w->AddRef();
            }
            M(WPF*, 0x108) = w;
            if (ow)
            {
                ow->Release();
            }
        }
        M(WPF*, 0x108)->Init();
        M(int, 0x160) = 0;
        Timer* tm = (Timer*)((char*)this + 0x148);
        tm->SetUnits(5);
        tm->Start();
        name.vt = vt_a80810;
        if (name.start)
        {
            op_delete_90cf63(name.start);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
// fixes-bug: best draft uses volatile; cSC4Area rect ctors/SetBounds wrong (store to offset 4 instead of 0xc, validation check misplaced); vector-of-vector resize sections stored temp after call
// improves: 0071E7E0
