//@@block 00595870
typedef unsigned int uint32_00595870;

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_00595870 interfaceId, void **object);   // +0x0
    virtual uint32_00595870 AddRef();                                          // +0x4
    virtual uint32_00595870 Release();                                         // +0x8
};

// Virtual base that 0x675f50 returns for interface id 0x095035f4 (vbtable entry 2).
class cIInterface095035F4_00595870
{
public:
    virtual void vfn_0x00_00595870();
};

// Virtual base returned for interface id 0x6956babc (vbtable entry 3).
class cIInterface6956BABC_00595870
{
public:
    virtual void vfn_0x00_00595870();
};

// Base class whose QueryInterface is 0x675f50; its cIGZUnknown is at +0x90 when it is complete.
class cBase00675F50_00595870 : public virtual cIGZUnknown, public virtual cIInterface095035F4_00595870
{
public:
    virtual void vfn_own_0x00_00595870();
    virtual bool QueryInterface(uint32_00595870 interfaceId, void **object);

    char pad_0x8[0x88];   // TODO(layout): members unknown
};

class cDerived00595870_00595870 : public cBase00675F50_00595870, public virtual cIInterface6956BABC_00595870
{
public:
    virtual bool QueryInterface(uint32_00595870 interfaceId, void **object);

    char pad_0x90[0x448];   // TODO(layout): members unknown
};

#pragma code_seg(".text$00595870")
bool cDerived00595870_00595870::QueryInterface(uint32_00595870 interfaceId, void **object)
{
    if (!object)
    {
        return false;
    }
    if (interfaceId != 0x6956babc)
    {
        return cBase00675F50_00595870::QueryInterface(interfaceId, object);
    }
    *object = static_cast<cIInterface6956BABC_00595870 *>(this);
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
