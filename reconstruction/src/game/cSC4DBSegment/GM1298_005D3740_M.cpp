//@@block 005D3740
#include <new>
struct cIGZUnknown_3740 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
template <class T> struct cRZAutoRefCount_3740
{
    T *p;
    cRZAutoRefCount_3740() : p(0) {}
    cRZAutoRefCount_3740 &operator=(T *q)
    {
        T *old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct I0_3740 { virtual void a0(); };
struct I1_3740 { virtual void b0(); };
struct I2_3740 { virtual void c0(); };
class cGZDBSegmentPackedFile_3740 : public I1_3740, public I2_3740
{
public:
    cGZDBSegmentPackedFile_3740();
    char pad[0x1c8 - 8];
};
struct S0_3740 { virtual void s0(); };
struct S1_3740 { virtual void t0(); };
class cSC4COMSerializer_3740 : public S0_3740, public S1_3740, public cIGZUnknown_3740
{
public:
    cSC4COMSerializer_3740();
    char pad[0x44 - 0xc];
};
void *__cdecl FUN_005e55e0(unsigned n);
extern cIGZUnknown_3740 *DAT_00b43ccc;
class cSC4DBSegment_3740 : public I0_3740, public cGZDBSegmentPackedFile_3740
{
public:
    cSC4DBSegment_3740();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    cRZAutoRefCount_3740<cIGZUnknown_3740> mSerializer;
    cRZAutoRefCount_3740<cIGZUnknown_3740> mOther;
    int m1d4;
    int m1d8;
};
#pragma code_seg(".text$005D3740")
cSC4DBSegment_3740::cSC4DBSegment_3740() : m1d4(0), m1d8(0)
{
    void *m = FUN_005e55e0(0x44);
    mSerializer = m ? new (m) cSC4COMSerializer_3740 : 0;
    mOther = DAT_00b43ccc;
}
#pragma code_seg()
