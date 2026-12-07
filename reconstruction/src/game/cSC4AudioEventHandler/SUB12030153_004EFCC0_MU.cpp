// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioEventHandler_00a94130_VT_004EFCC0 {        // vtable 00a94130, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_004EFCC0(int, int);   // +0x0
    virtual int slot1_004EFCC0();   // +0x4
    virtual int slot2_004EFCC0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
};
struct cSC4AudioEventHandler_00a94164_VT_004EFCC0 {        // vtable 00a94164, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent_004EFCC0(int);   // +0xc
    virtual int slot4_004EFCC0(int);   // +0x10
};
struct cIGZMessageTarget_AudioEventHandler__VT_004EFCC0 {        // interface of cSC4AudioEventHandler, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004EFCC0(int, int);   // +0x0
    virtual int slot1_004EFCC0();   // +0x4
    virtual int slot2_004EFCC0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
// ---- end generated types ----
//@@block 004EFCC0
#include <list>
#include <stddef.h>
#include <new>
extern "C" void* FUN_0090cf54_004EFCC0(unsigned);
extern "C" void FUN_0090cf63_004EFCC0(void*);
template <class T> class AudAlloc_004EFCC0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef AudAlloc_004EFCC0<U> other; };
	AudAlloc_004EFCC0() {}
	AudAlloc_004EFCC0(const AudAlloc_004EFCC0 &) {}
	template <class U> AudAlloc_004EFCC0(const AudAlloc_004EFCC0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)FUN_0090cf54_004EFCC0(n * sizeof(T)); }
	void deallocate(T *p, size_type) { FUN_0090cf63_004EFCC0(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const AudAlloc_004EFCC0<T> &, const AudAlloc_004EFCC0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const AudAlloc_004EFCC0<T> &, const AudAlloc_004EFCC0<U> &) { return false; }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IObj_004EFCC0 { V1 virtual void AddRef(); virtual void Release(); };
struct Msg_004EFCC0 { uint id; int p4; IObj_004EFCC0* data; };
struct IAud_004EFCC0 { V4 V1 virtual void s5(void*, uint); virtual void s6(void*, uint); };
struct IRef_004EFCC0 { V1 V1 virtual void Release(); virtual IAud_004EFCC0* s3(); };
struct IFw_004EFCC0 { virtual char qi(uint, IRef_004EFCC0**); virtual void AddRef(); virtual void Release(); V4 V4 V1 V1 V1 virtual IFw_004EFCC0* s14(); };
extern "C" IObj_004EFCC0* DAT_00b43ccc_004EFCC0;
extern "C" IFw_004EFCC0* FUN_00913c1a_004EFCC0();
struct AudB0_004EFCC0 { void* b0; void* b4; };
struct AudB8_004EFCC0 { void* b8; };
struct cAudH_004EFCC0 : AudB0_004EFCC0, AudB8_004EFCC0 {
    char p0c[0x20];
    std::list<IObj_004EFCC0*, AudAlloc_004EFCC0<IObj_004EFCC0*> > m2c;
    void F(Msg_004EFCC0* msg);
};
#pragma code_seg(".text$004EFCC0")
void cAudH_004EFCC0::F(Msg_004EFCC0* msg)
{
    IObj_004EFCC0* g = DAT_00b43ccc_004EFCC0;
    if (g)
    {
        g->AddRef();
    }
    uint id = msg->id;
    if (id == 0x62ba7b42)
    {
        if (m2c.empty())
        {
            IFw_004EFCC0* f = FUN_00913c1a_004EFCC0()->s14();
            if (f)
            {
                f->AddRef();
                {
                    IRef_004EFCC0* r = 0;
                    if (f->qi(0x3ac7a210, &r))
                    {
                        IAud_004EFCC0* a = r->s3();
                        if (a)
                        {
                            a->s5(static_cast<AudB8_004EFCC0*>(this), 0xfa0c6390);
                        }
                    }
                    if (r)
                    {
                        r->Release();
                    }
                }
                f->Release();
            }
        }
        IObj_004EFCC0* d = msg->data;
        d->AddRef();
        m2c.push_front(d);
    }
    else if (id == 0x62ba7b43)
    {
        IObj_004EFCC0* d = m2c.front();
        m2c.pop_front();
        d->Release();
        if (m2c.empty())
        {
            IFw_004EFCC0* f = FUN_00913c1a_004EFCC0()->s14();
            if (f)
            {
                f->AddRef();
                {
                    IRef_004EFCC0* r = 0;
                    if (f->qi(0x3ac7a210, &r))
                    {
                        IAud_004EFCC0* a = r->s3();
                        if (a)
                        {
                            a->s6((char*)this + 8, 0xfa0c6390);
                        }
                    }
                    if (r)
                    {
                        r->Release();
                    }
                }
                f->Release();
            }
        }
    }
    if (g)
    {
        g->Release();
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
