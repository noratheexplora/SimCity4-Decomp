#include <map>
struct cIUnknown620 { virtual void vfn_0x00(); };
struct cRefCounted620 { virtual void vfn_0x00(); int refCount; cRefCounted620(); };
struct sEntryA { int d[0x1a]; };
struct sEntryB { int d[0x1b]; };
struct sCell
{
    int x, z;
    sCell() : x(0), z(0) {}
};
struct cIListener620 { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); };
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    T *p;
};
class cNetworkState620 : public cIUnknown620, public cRefCounted620
{
public:
    cNetworkState620();
    virtual void vfn_0x00();
private:
    cRZAutoRefCount<cIListener620> field_0x0c;
    std::map<int, sEntryA> entriesA;      // +0x10
    std::map<int, sEntryB> entriesB;      // +0x1c
    sCell cells_0x28[2];
    sCell cells_0x38[2];
    unsigned char field_0x48, field_0x49, field_0x4a, field_0x4b;
    unsigned char field_0x4c, field_0x4d, field_0x4e, field_0x4f;
    unsigned char field_0x50, field_0x51;
    short field_0x52;
    unsigned char field_0x54;
};
#pragma code_seg(".text$00620AD0")
cNetworkState620::cNetworkState620()
{
    field_0x48 = 1;
    field_0x49 = 0;
    field_0x4a = 3;
    field_0x4b = 1;
    field_0x4c = 1;
    field_0x4d = 0;
    field_0x4e = 3;
    field_0x4f = 1;
    field_0x50 = 0;
    field_0x51 = 0;
    field_0x52 = 0;
    field_0x54 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00620AD0
