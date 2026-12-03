//@@block 00658300
#include <list>
struct cRZRefCount_658300 { cRZRefCount_658300(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned mnRefCount; };
struct I8_658300 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; virtual bool A() = 0; };
struct IC_658300 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
struct D1_658300 : public cRZRefCount_658300, public I8_658300, public IC_658300 {
    D1_658300(unsigned id) : mId(id) {}
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool A();
    std::list<int> mList;
    unsigned mId;
};
struct D2_658300 : public D1_658300 {
    D2_658300();
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool A();
};
#pragma code_seg(".text$00658300")
D2_658300::D2_658300() : D1_658300(0xca16374f)
{
}
#pragma code_seg()




