#include <vector>
typedef unsigned long uint32_t;

class cIGZOStream;
class cIGZIStream;
class cISC4Occupant;

class cISC4OccupantFilter
{
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
    virtual bool IsOccupantTypeIncluded(uint32_t type);
    virtual bool vfn_0x14(uint32_t);
};

class cIGZSerializable   // vtable 0x00A80784
{
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool Write(cIGZOStream &stream) const;
    virtual bool Read(cIGZIStream &stream);
    virtual uint32_t GetGZCLSID() const;
};

class cSC4OccupantFilter : public cISC4OccupantFilter, public cIGZSerializable   // vtable 0x00AA42C8
{
public:
    cSC4OccupantFilter() : mnRefCount(0) {}
    virtual ~cSC4OccupantFilter();   // slot 6

protected:
    uint32_t mnRefCount;
};

class cOccupantTypesFilter : public cSC4OccupantFilter   // vtables 0x00AA4330, 0x00AA4318; own name unknown
{
public:
    cOccupantTypesFilter(uint32_t type);
    virtual ~cOccupantTypesFilter();
    virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
    virtual bool Write(cIGZOStream &stream) const;
    virtual bool Read(cIGZIStream &stream);
    virtual uint32_t GetGZCLSID() const;

private:
    std::vector<uint32_t> mTypes;
};

#pragma code_seg(".text$005EA280")
cOccupantTypesFilter::cOccupantTypesFilter(uint32_t type)
{
    if (type != 0)
        mTypes.push_back(type);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
