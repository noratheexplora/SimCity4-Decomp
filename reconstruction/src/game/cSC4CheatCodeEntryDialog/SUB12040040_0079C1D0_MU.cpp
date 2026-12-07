//@@block 0079C1D0
#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown {
public:
    virtual bool QueryInterface(uint32_t riid, void** ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown {
public:
    V16 V4 V4 V1
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : std::string(std::allocator<char>()), refCount(0) {}
    cRZString(const char* f, const char* l) : std::string(f, l), refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void** ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
protected:
    uint32_t refCount;
};
inline void Destroy(cRZString* f, cRZString* l) { for (; f != l; ++f) f->~cRZString(); }
struct RZStrVec_0079C1D0 {
    cRZString* b; cRZString* e; cRZString* c;
    RZStrVec_0079C1D0() : b(0), e(0), c(0) {}
    ~RZStrVec_0079C1D0() { Destroy(b, e); if (b) std::allocator<cRZString>().deallocate(b, c - b); }
    void push_back(const cRZString& x);
    unsigned size() const { return e - b; }
};
void* __cdecl G20NewArray_0079C1D0(unsigned int);
void __cdecl G84L_DelArr_0079C1D0(void*);
struct IApp1_0079C1D0 { V16 V4 V1 virtual bool f54(); };
struct IItem1_0079C1D0 { V4 V1 V1 virtual const char* f18(); virtual unsigned f1c(); };
struct IList1_0079C1D0 { V4 V4 V4 V1 virtual unsigned f34(IItem1_0079C1D0** arr, unsigned* count); };
struct IWin1_0079C1D0 { V16 V16 V1 V1 virtual void f88(int id, int* x, int* y); };
struct IEdit1_0079C1D0 { V16 V16 V16 virtual void fC0(cRZString* s, int n); V16 V1 virtual void f108(unsigned pos); };
extern IApp1_0079C1D0* g_app_b43c94_0079C1D0;
extern IList1_0079C1D0* g_list_b43cac_0079C1D0;
void SortRZStrings_0079C1D0(cRZString* f, cRZString* l);
unsigned SC4DoPopupStringListMenu_0079C1D0(int id, int x, int y, const RZStrVec_0079C1D0& items, cRZString* out, int flags);
struct cSC4CheatCodeEntryDialog_0079C1D0 {
    char pad0[4]; IWin1_0079C1D0* m4; char pad8[0x40]; int m48; char pad4c[0xc4]; IEdit1_0079C1D0* m110;
    bool DoPopupStringListMenu();
};
#pragma code_seg(".text$0079C1D0")
bool cSC4CheatCodeEntryDialog_0079C1D0::DoPopupStringListMenu()
{
    if (g_app_b43c94_0079C1D0->f54())
    {
        IList1_0079C1D0* list = g_list_b43cac_0079C1D0;
        if (list)
        {
            RZStrVec_0079C1D0 v;
            cRZString s;
            unsigned count = 0;
            count = list->f34(0, &count);
            IItem1_0079C1D0** arr = (IItem1_0079C1D0**)G20NewArray_0079C1D0(count * 4);
            list->f34(arr, &count);
            for (unsigned i = 0; i < count; i++)
            {
                IItem1_0079C1D0* o = arr[i];
                unsigned len = o->f1c();
                const char* d = o->f18();
                v.push_back(cRZString(d, d + len));
            }
            G84L_DelArr_0079C1D0(arr);
            SortRZStrings_0079C1D0(v.b, v.e);
            int px, py;
            m4->f88(m48, &px, &py);
            if (SC4DoPopupStringListMenu_0079C1D0(m48, px, py, v, &s, 0) < v.size())
            {
                m110->fC0(&s, 0);
                m110->f108(s.size());
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
