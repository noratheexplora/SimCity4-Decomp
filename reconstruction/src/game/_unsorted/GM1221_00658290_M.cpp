//@@block 00658290
#include <list>
struct cRZRefCount_658290 { cRZRefCount_658290(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned mnRefCount; };
struct I8_658290 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; virtual bool A() = 0; };
struct IC_658290 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
struct D1_658290 : public cRZRefCount_658290, public I8_658290, public IC_658290 {
    D1_658290(unsigned id) : mId(id) {}
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool A();
    std::list<int> mList;
    unsigned mId;
};
struct D2_658290 : public D1_658290 {
    D2_658290();
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool A();
};
#pragma code_seg(".text$00658290")
D2_658290::D2_658290() : D1_658290(0x49c05b9f)
{
}
#pragma code_seg()




