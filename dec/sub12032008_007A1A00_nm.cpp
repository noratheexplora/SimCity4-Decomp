//@@block 007A1A00
#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Alloc { V1 V1 V1 virtual void* Allocate(unsigned); virtual void Free(void*); };
struct Fw { V4 V1 virtual char GetService(unsigned, unsigned, void*); };
extern Alloc* g_alloc;
Fw* GetFw();
struct SvcRef { void* p; SvcRef() { p = 0; } ~SvcRef(); };
__forceinline Alloc* GetAlloc() {
    if (!g_alloc) {
        SvcRef t;
        Fw* fw = GetFw();
        if (fw) fw->GetService(0x3ae4bea3, 0x3ae4beab, &t);
        g_alloc = (Alloc*)t.p;
    }
    return g_alloc;
}
template <class T> class cGZAllocator_007A1A00
{
public:
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_007A1A00<U> other; };
    cGZAllocator_007A1A00() {}
    cGZAllocator_007A1A00(const cGZAllocator_007A1A00 &) {}
    template <class U> cGZAllocator_007A1A00(const cGZAllocator_007A1A00<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    pointer allocate(size_type n, const void * = 0) { return (pointer)GetAlloc()->Allocate(n * sizeof(T)); }
    void deallocate(pointer p, size_type) { GetAlloc()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
typedef std::list<int, cGZAllocator_007A1A00<int> > List;
struct M78 { V16 V4 V1 virtual void Get(int, const float&, float*, int*); virtual void Fill(List*); };
struct M98 { V16 V4 virtual void Get(int, const float&, float*, int*); virtual void Fill(List*); };
struct MDA4 { V16 V16 V4 V4 V4 V1 virtual void Get(int, const float&, float*, int*); V1 virtual void Fill1(List*, int); V1 virtual void Fill2(List*, int); };
struct M70 { V4 V4 virtual char Find(char*, int*, int*); };
struct MCF4 { V4 V4 V4 V1 virtual float Alt(float, float); };
struct Obj { V1 V1 virtual void Release(); virtual void f0c(int); V4 virtual void f20(void*); };
struct MD1C { V1 V1 V1 V1 V1 V1 V1 virtual char Create(int, void**); };
struct MD9C { V16 V16 V4 V4 V4 V1 V1 virtual void Fill(List*); };
struct MDA0 { V16 V4 V4 V1 virtual void Fill(List*); };
struct M94 { V16 V4 V4 V4 virtual void Fill(List*); };
struct Occ { V1 V1 virtual void Release(); };
struct MD0C { V16 V16 virtual char Get(Occ**, int, int, void*); V4 V4 V4 V1 V1 V1 virtual void Fill(List*); };
struct Row { char* begin; char* end; char* cap; };
struct Rows { Row* begin; };
struct Map { V4 V4 V4 virtual int Width(); virtual int Height(); V4 V4 V1 V1 V1 virtual Rows* Cells(); };
struct MD14 { V4 V1 virtual Map* GetMap(); };
extern M78* g_b43d78; extern M98* g_b43d98; extern MDA4* g_b43da4; extern M70* g_b43d70;
extern MCF4* g_b43cf4; extern MD1C* g_b43d1c; extern MD9C* g_b43d9c; extern MDA0* g_b43da0;
extern M94* g_b43d94; extern M94* g_b43da8; extern MD0C* g_b43d0c; extern MD14* g_b43d14;
extern float g_zero;
extern char vtFilt0[]; extern char vtFilt1[];
struct IRef { V1 virtual void AddRef(); virtual void Release(); };
struct FilterBase { void* vt0; void* vt1; int m8; FilterBase(); };
struct Filter : FilterBase {
    int mc;
    __forceinline Filter() { vt0 = vtFilt0; vt1 = vtFilt1; mc = 0; }
};
struct Vec3 { float x, y, z; __forceinline Vec3() { x = g_zero; y = g_zero; z = g_zero; } };
struct Xf { unsigned char f0, f1; Vec3 m[3]; float tx, ty, tz; float s; __forceinline Xf() {} int _pad_prm[3]; };
struct Holder { void* p; void* Assign(void*); };
struct Highlight { Obj* a; Holder b; float scale; float x, y, z; ~Highlight(); };
struct ObjRef { Obj* p; void** AsPP(); __forceinline ~ObjRef() { if (p) p->Release(); } };
struct HLMap { char pad[0xc]; void Add(void*, Highlight*); };
struct MapView {
    char pad[0x974];
    HLMap hl;
    int mode;
    int m984;
    int m988;
    int m98c;
    void AddHL(int, int);
    char Compare();
    char Update();
};
#pragma code_seg(".text$007A1A00")
char MapView::Update()
{
    int out[2];
    List list;
    int x;
    switch (mode)
    {
        case 3:
        {
            M78* m = g_b43d78;
            m->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                int occ = *n;
                float y;
                int z;
                m->Get(occ, 0.5f, &y, &z);
                AddHL(occ, z);
            }
            break;
        }
        case 4:
        {
            M98* m = g_b43d98;
            m->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                int occ = *n;
                float y;
                int z;
                m->Get(occ, 0.5f, &y, &z);
                AddHL(occ, z);
            }
            break;
        }
        case 1:
        {
            MDA4* m = g_b43da4;
            m->Fill1(&list, 0);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                int occ = *n;
                float y;
                int z;
                m->Get(occ, 0.5f, &y, &z);
                AddHL(occ, z);
            }
            break;
        }
        case 2:
        {
            MDA4* m = g_b43da4;
            m->Fill2(&list, 0);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                int occ = *n;
                float y;
                int z;
                m->Get(occ, 0.5f, &y, &z);
                AddHL(occ, z);
            }
            break;
        }
        case 5:
        {
            char b;
            int z;
            if (!g_b43d70->Find(&b, &x, &z))
            {
                break;
            }
            Highlight h;
            ObjRef obj;
            obj.p = 0;
            h.a = 0;
            h.b.p = 0;
            h.x = (float)((x + 0.5) * 16.0);
            h.z = (float)((z + 0.5) * 16.0);
            h.y = g_b43cf4->Alt(h.x, h.z);
            if (m988 != m98c)
            {
                MD1C* g = g_b43d1c;
                if (g->Create(m988, obj.AsPP()))
                {
                    Xf xf;
                    xf.tx = h.x;
                    xf.ty = h.y;
                    xf.tz = h.z;
                    xf.m[0].x = 1.0;
                    xf.m[1].x = 0.0f;
                    xf.m[2].x = 0.0f;
                    xf.m[0].y = 0.0f;
                    xf.m[1].y = 1.0f;
                    xf.m[2].y = 0.0f;
                    xf.m[0].z = 0.0f;
                    xf.s = 100.0f;
                    xf.m[1].z = 0.0f;
                    xf.m[2].z = 1.0f;
                    xf.f1 = 3;
                    xf.f0 = 2;
                    obj.p->f20(&xf);
                    obj.p->f0c(0);
                    h.b.Assign(&obj);
                    Obj* old = h.a;
                    if (old)
                    {
                        h.a = 0;
                        old->Release();
                    }
                }
            }
            h.scale = 100.0f;
            hl.Add(out, &h);
            break;
        }
        case 6:
        {
            MD9C* m = g_b43d9c;
            m->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                AddHL(*n, 0);
            }
            MD14* s = g_b43d14;
            Filter* f = new Filter;
            if (f)
            {
                ((IRef*)f)->AddRef();
            }
            f->mc = 0x6a11bd2b;
            Map* map = s->GetMap();
            int w = map->Width();
            int ht = map->Height();
            for (int i = 0; i < w; i++)
            {
                char* row = map->Cells()->begin[i].begin;
                for (int j = 0; j < ht; j++)
                {
                    if (row[j] == 0xe)
                    {
                        Occ* o;
                        g_b43d0c->Get(&o, i, j, f);
                        if (o)
                        {
                            AddHL((int)o, 0);
                            if (o)
                            {
                                o->Release();
                            }
                        }
                        o = 0;
                    }
                }
            }
            ((IRef*)f)->Release();
            break;
        }
        case 7:
        {
            g_b43da0->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                AddHL(*n, 0);
            }
            break;
        }
        case 9:
        {
            M94* c_406 = *(M94* *)&g_b43da8;
            c_406->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                AddHL(*n, 0);
            }
            break;
        }
        case 8:
        {
            g_b43d94->Fill(&list);
            List::iterator end = list.end();
            for (List::iterator n = list.begin(); n != end; ++n)
            {
                AddHL(*n, 0);
            }
            break;
        }
    }
    g_b43d0c->Fill(&list);
    return Compare();
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// improves: 007A1A00
// cleaner: real STLport std::list with a GZ allocator instead of the hand-written List/Node, cached end() iterator loops; rel 0.113
