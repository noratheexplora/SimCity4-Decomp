
// A game COM director (director ID 0xFDB5CA17; name not known): ninety-two
// class factories (most create small classes whose constructors are inline,
// still in the scaffold), eight interface members, and on start it adds and
// starts five more directors.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *RZGetCOMDllDirector();  // 0x0087B212
cRZCOMDllDirector *GetCOMDirectorE9D3A40B();
cRZCOMDllDirector *GetGZServicesCOMDirector();
cRZCOMDllDirector *GetCOMDirector94AC43();  // 0x0094AC43
cRZCOMDllDirector *GetCOMDirector9B2D3D2F();
cRZCOMDllDirector *GetCOMDirector945785();  // 0x00945785 (jumps to the getter of director 0xFD53FF17)
// vtable 0x00A9403C
class cClassAA355871_A9403C : public cIGZUnknown
{
public:
	cClassAA355871_A9403C() : m04(0), m08(0), m0C(0), m10(0), m14(0), m18(0), m1C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
private:
	uint32_t m04;
	uint32_t m08;
	uint32_t m0C;
	uint32_t m10;
	uint32_t m14;
	uint32_t m18;
	uint32_t m1C;
};

// vtable 0x00A93FF4
class cClassCA426982_A93FF4 : public cIGZUnknown
{
public:
	cClassCA426982_A93FF4() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93E5C
class cClass8A401E0F_A93E5C : public cIGZUnknown
{
public:
	cClass8A401E0F_A93E5C() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93E74
class cClass2A426986_A93E74 : public cIGZUnknown
{
public:
	cClass2A426986_A93E74() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93E8C
class cClass8A42698A_A93E8C : public cIGZUnknown
{
public:
	cClass8A42698A_A93E8C() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93EA4
class cClass6A42698E_A93EA4 : public cIGZUnknown
{
public:
	cClass6A42698E_A93EA4() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93EBC
class cClass0A426991_A93EBC : public cIGZUnknown
{
public:
	cClass0A426991_A93EBC() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93ED4
class cClass6A426995_A93ED4 : public cIGZUnknown
{
public:
	cClass6A426995_A93ED4() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
private:
	uint32_t m04;
};

// vtable 0x00A93EEC
class cClass0A426998_A93EEC : public cIGZUnknown
{
public:
	cClass0A426998_A93EEC() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F04
class cClassAA54E710_A93F04 : public cIGZUnknown
{
public:
	cClassAA54E710_A93F04() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F1C
class cClassAA54E715_A93F1C : public cIGZUnknown
{
public:
	cClassAA54E715_A93F1C() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F34
class cClass0A54E719_A93F34 : public cIGZUnknown
{
public:
	cClass0A54E719_A93F34() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F4C
class cClass0B817C41_A93F4C : public cIGZUnknown
{
public:
	cClass0B817C41_A93F4C() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F64
class cClassAB817C0B_A93F64 : public cIGZUnknown
{
public:
	cClassAB817C0B_A93F64() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F7C
class cClassCB817C1B_A93F7C : public cIGZUnknown
{
public:
	cClassCB817C1B_A93F7C() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93F94
class cClass2B817C27_A93F94 : public cIGZUnknown
{
public:
	cClass2B817C27_A93F94() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93FAC
class cClass8B817C32_A93FAC : public cIGZUnknown
{
public:
	cClass8B817C32_A93FAC() : m04(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
};

// vtable 0x00A93FC4
class cClass0A401BA0_A93FC4 : public cIGZUnknown
{
public:
	cClass0A401BA0_A93FC4() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A937D0
class cClass4A401BA7_A937D0 : public cIGZUnknown
{
public:
	cClass4A401BA7_A937D0() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A937E8
class cClassCA401BAE_A937E8 : public cIGZUnknown
{
public:
	cClassCA401BAE_A937E8() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93800
class cClass6A401BB3_A93800 : public cIGZUnknown
{
public:
	cClass6A401BB3_A93800() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93818
class cClass6A401BBA_A93818 : public cIGZUnknown
{
public:
	cClass6A401BBA_A93818() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93830
class cClass0A42B520_A93830 : public cIGZUnknown
{
public:
	cClass0A42B520_A93830() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93848
class cClass6A43C75D_A93848 : public cIGZUnknown
{
public:
	cClass6A43C75D_A93848() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93860
class cClassCA5A6A5F_A93860 : public cIGZUnknown
{
public:
	cClassCA5A6A5F_A93860() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93878
class cClass0A5A6A64_A93878 : public cIGZUnknown
{
public:
	cClass0A5A6A64_A93878() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93890
class cClass2A5A6A68_A93890 : public cIGZUnknown
{
public:
	cClass2A5A6A68_A93890() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A938A8
class cClass6A5A6A6B_A938A8 : public cIGZUnknown
{
public:
	cClass6A5A6A6B_A938A8() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A938C0
class cClass4A5A6A6F_A938C0 : public cIGZUnknown
{
public:
	cClass4A5A6A6F_A938C0() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A938D8
class cClass0A5A6A72_A938D8 : public cIGZUnknown
{
public:
	cClass0A5A6A72_A938D8() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A938F0
class cClass0A5A6A76_A938F0 : public cIGZUnknown
{
public:
	cClass0A5A6A76_A938F0() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93908
class cClassAA5A6A7A_A93908 : public cIGZUnknown
{
public:
	cClassAA5A6A7A_A93908() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93920
class cClassAA5A6A7D_A93920 : public cIGZUnknown
{
public:
	cClassAA5A6A7D_A93920() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93938
class cClassCA5A6A81_A93938 : public cIGZUnknown
{
public:
	cClassCA5A6A81_A93938() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93950
class cClass2A5A6A84_A93950 : public cIGZUnknown
{
public:
	cClass2A5A6A84_A93950() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93968
class cClass4A5A6A88_A93968 : public cIGZUnknown
{
public:
	cClass4A5A6A88_A93968() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93980
class cClassEA5A6A8B_A93980 : public cIGZUnknown
{
public:
	cClassEA5A6A8B_A93980() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93998
class cClass6A5A6A8F_A93998 : public cIGZUnknown
{
public:
	cClass6A5A6A8F_A93998() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A939B0
class cClass4A5D0EB0_A939B0 : public cIGZUnknown
{
public:
	cClass4A5D0EB0_A939B0() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A939C8
class cClassAA5D0EB5_A939C8 : public cIGZUnknown
{
public:
	cClassAA5D0EB5_A939C8() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A939E0
class cClassEA5F4954_A939E0 : public cIGZUnknown
{
public:
	cClassEA5F4954_A939E0() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A939F8
class cClass8A5F603E_A939F8 : public cIGZUnknown
{
public:
	cClass8A5F603E_A939F8() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A10
class cClass8A60F033_A93A10 : public cIGZUnknown
{
public:
	cClass8A60F033_A93A10() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A28
class cClass2A872395_A93A28 : public cIGZUnknown
{
public:
	cClass2A872395_A93A28() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A40
class cClassCA9D68A1_A93A40 : public cIGZUnknown
{
public:
	cClassCA9D68A1_A93A40() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A58
class cClassCA9D68A5_A93A58 : public cIGZUnknown
{
public:
	cClassCA9D68A5_A93A58() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A70
class cClassAA9D68A9_A93A70 : public cIGZUnknown
{
public:
	cClassAA9D68A9_A93A70() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93A88
class cClass2AA17957_A93A88 : public cIGZUnknown
{
public:
	cClass2AA17957_A93A88() : m04(0), m08(false), m0C(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	uint32_t m04;
	bool m08;
	uint8_t pad09[3];
	uint32_t m0C;
};

// vtable 0x00A93FDC
class cClass8A427F7C_A93FDC : public cIGZUnknown
{
public:
	cClass8A427F7C_A93FDC() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93AA0
class cClassEA4298FC_A93AA0 : public cIGZUnknown
{
public:
	cClassEA4298FC_A93AA0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93AB8
class cClass2A429900_A93AB8 : public cIGZUnknown
{
public:
	cClass2A429900_A93AB8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93AD0
class cClass4A429903_A93AD0 : public cIGZUnknown
{
public:
	cClass4A429903_A93AD0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93AE8
class cClass2A429907_A93AE8 : public cIGZUnknown
{
public:
	cClass2A429907_A93AE8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B00
class cClassCA42990A_A93B00 : public cIGZUnknown
{
public:
	cClassCA42990A_A93B00() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B18
class cClass8A53E23E_A93B18 : public cIGZUnknown
{
public:
	cClass8A53E23E_A93B18() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B30
class cClassCA53E243_A93B30 : public cIGZUnknown
{
public:
	cClassCA53E243_A93B30() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B48
class cClass0A53E247_A93B48 : public cIGZUnknown
{
public:
	cClass0A53E247_A93B48() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B60
class cClass4A53E24B_A93B60 : public cIGZUnknown
{
public:
	cClass4A53E24B_A93B60() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B78
class cClass2A53E24F_A93B78 : public cIGZUnknown
{
public:
	cClass2A53E24F_A93B78() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93B90
class cClassCA53E252_A93B90 : public cIGZUnknown
{
public:
	cClassCA53E252_A93B90() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93BA8
class cClass0A53E290_A93BA8 : public cIGZUnknown
{
public:
	cClass0A53E290_A93BA8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93BC0
class cClass2A53F0C3_A93BC0 : public cIGZUnknown
{
public:
	cClass2A53F0C3_A93BC0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93BD8
class cClass8A53F0E4_A93BD8 : public cIGZUnknown
{
public:
	cClass8A53F0E4_A93BD8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93BF0
class cClass4A53F0E8_A93BF0 : public cIGZUnknown
{
public:
	cClass4A53F0E8_A93BF0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C08
class cClass8A53F584_A93C08 : public cIGZUnknown
{
public:
	cClass8A53F584_A93C08() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C20
class cClassEA5A6FCE_A93C20 : public cIGZUnknown
{
public:
	cClassEA5A6FCE_A93C20() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C38
class cClass8A5A6FD1_A93C38 : public cIGZUnknown
{
public:
	cClass8A5A6FD1_A93C38() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C50
class cClassEA5A6FD4_A93C50 : public cIGZUnknown
{
public:
	cClassEA5A6FD4_A93C50() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C68
class cClass6A5D0682_A93C68 : public cIGZUnknown
{
public:
	cClass6A5D0682_A93C68() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C80
class cClass0A5D068D_A93C80 : public cIGZUnknown
{
public:
	cClass0A5D068D_A93C80() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93C98
class cClass2A5D0691_A93C98 : public cIGZUnknown
{
public:
	cClass2A5D0691_A93C98() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93CB0
class cClassEA5F495C_A93CB0 : public cIGZUnknown
{
public:
	cClassEA5F495C_A93CB0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93CC8
class cClass4A60D870_A93CC8 : public cIGZUnknown
{
public:
	cClass4A60D870_A93CC8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93CE0
class cClass8A60D873_A93CE0 : public cIGZUnknown
{
public:
	cClass8A60D873_A93CE0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93CF8
class cClass6A60F166_A93CF8 : public cIGZUnknown
{
public:
	cClass6A60F166_A93CF8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D10
class cClassEA80835E_A93D10 : public cIGZUnknown
{
public:
	cClassEA80835E_A93D10() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D28
class cClass0A808367_A93D28 : public cIGZUnknown
{
public:
	cClass0A808367_A93D28() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D40
class cClassCA80836C_A93D40 : public cIGZUnknown
{
public:
	cClassCA80836C_A93D40() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D58
class cClass2A808371_A93D58 : public cIGZUnknown
{
public:
	cClass2A808371_A93D58() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D70
class cClass4A808375_A93D70 : public cIGZUnknown
{
public:
	cClass4A808375_A93D70() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93D88
class cClass4A8084F4_A93D88 : public cIGZUnknown
{
public:
	cClass4A8084F4_A93D88() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93DA0
class cClass2A9D6690_A93DA0 : public cIGZUnknown
{
public:
	cClass2A9D6690_A93DA0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93DB8
class cClassAA9D6694_A93DB8 : public cIGZUnknown
{
public:
	cClassAA9D6694_A93DB8() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};

// vtable 0x00A93DD0
class cClass2A9D6697_A93DD0 : public cIGZUnknown
{
public:
	cClass2A9D6697_A93DD0() : m04(-1), m08(-1), m0C(false), m10(0) {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
private:
	int32_t m04;
	int32_t m08;
	bool m0C;
	uint8_t pad0D[3];
	uint32_t m10;
};


DECLARE_OPAQUE_CLASS_AT(cClass29E2797F_4F6140, 0x98, 0x4)   // constructor 0x004F6140
DECLARE_OPAQUE_CLASS(cClassBDB6171E_4EF6F0, 0x50)   // constructor 0x004EF6F0
DECLARE_OPAQUE_CLASS_AT(cClass69E500BC_4F0510, 0x34, 0x4)   // constructor 0x004F0510
DECLARE_OPAQUE_CLASS(cClass6A12F51C_4EA390, 0x120)   // constructor 0x004EA390
DECLARE_OPAQUE_CLASS(cClass4A47DC0D_4F9830, 0x80)   // constructor 0x004F9830
DECLARE_OPAQUE_CLASS(cClassCA4A66B9_4F1930, 0x7C)   // constructor 0x004F1930
DECLARE_OPAQUE_CLASS_AT(cClass5CFBDBBF_8D35AB, 0x90, 0x1C)   // constructor 0x008D35AB
DECLARE_OPAQUE_CLASS(cClass5CFBDBD5_8D376E, 0x100)   // constructor 0x008D376E

class cCOMDirectorFDB5CA17 : public cRZCOMDllDirector
{
public:
	cCOMDirectorFDB5CA17();
	virtual ~cCOMDirectorFDB5CA17();
	virtual bool OnStart(cIGZCOM *com);
	virtual bool PostAppInit();      // 0x004EBF40
	virtual bool PreAppShutdown();   // 0x004EC2B0
	protected:
		cRZAutoRefCount<cIGZUnknown> member4C, member50, member54, member58, member5C, member60, member64, member68;
	public:
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$004EB120")
static cIGZUnknown *CreateClass29E2797F()
{
	return new cClass29E2797F_4F6140;
}

#pragma code_seg(".text$004EB0A0")
static cIGZUnknown *CreateClassBDB6171E()
{
	return new cClassBDB6171E_4EF6F0;
}

#pragma code_seg(".text$004EB100")
static cIGZUnknown *CreateClass69E500BC()
{
	return new cClass69E500BC_4F0510;
}

#pragma code_seg(".text$004EB0C0")
static cIGZUnknown *CreateClass6A12F51C()
{
	return new cClass6A12F51C_4EA390;
}

#pragma code_seg(".text$004EB080")
static cIGZUnknown *CreateClass4A47DC0D()
{
	return new cClass4A47DC0D_4F9830;
}

#pragma code_seg(".text$004EB0E0")
static cIGZUnknown *CreateClassCA4A66B9()
{
	return new cClassCA4A66B9_4F1930;
}

#pragma code_seg(".text$004EB150")
static cIGZUnknown *CreateClass5CFBDBBF()
{
	return new cClass5CFBDBBF_8D35AB;
}

#pragma code_seg(".text$004EB180")
static cIGZUnknown *CreateClass5CFBDBD5()
{
	return new cClass5CFBDBD5_8D376E;
}

#pragma code_seg(".text$004ED700")
static cIGZUnknown *CreateClassAA355871()
{
	return new cClassAA355871_A9403C;
}

#pragma code_seg(".text$004EC6F0")
static cIGZUnknown *CreateClassCA426982()
{
	return new cClassCA426982_A93FF4;
}

#pragma code_seg(".text$004EC3D0")
static cIGZUnknown *CreateClass8A401E0F()
{
	return new cClass8A401E0F_A93E5C;
}

#pragma code_seg(".text$004EC3F0")
static cIGZUnknown *CreateClass2A426986()
{
	return new cClass2A426986_A93E74;
}

#pragma code_seg(".text$004EC410")
static cIGZUnknown *CreateClass8A42698A()
{
	return new cClass8A42698A_A93E8C;
}

#pragma code_seg(".text$004EC430")
static cIGZUnknown *CreateClass6A42698E()
{
	return new cClass6A42698E_A93EA4;
}

#pragma code_seg(".text$004EC450")
static cIGZUnknown *CreateClass0A426991()
{
	return new cClass0A426991_A93EBC;
}

#pragma code_seg(".text$004EC470")
static cIGZUnknown *CreateClass6A426995()
{
	return new cClass6A426995_A93ED4;
}

#pragma code_seg(".text$004EC490")
static cIGZUnknown *CreateClass0A426998()
{
	return new cClass0A426998_A93EEC;
}

#pragma code_seg(".text$004EC4B0")
static cIGZUnknown *CreateClassAA54E710()
{
	return new cClassAA54E710_A93F04;
}

#pragma code_seg(".text$004EC4D0")
static cIGZUnknown *CreateClassAA54E715()
{
	return new cClassAA54E715_A93F1C;
}

#pragma code_seg(".text$004EC4F0")
static cIGZUnknown *CreateClass0A54E719()
{
	return new cClass0A54E719_A93F34;
}

#pragma code_seg(".text$004EC510")
static cIGZUnknown *CreateClass0B817C41()
{
	return new cClass0B817C41_A93F4C;
}

#pragma code_seg(".text$004EC530")
static cIGZUnknown *CreateClassAB817C0B()
{
	return new cClassAB817C0B_A93F64;
}

#pragma code_seg(".text$004EC550")
static cIGZUnknown *CreateClassCB817C1B()
{
	return new cClassCB817C1B_A93F7C;
}

#pragma code_seg(".text$004EC570")
static cIGZUnknown *CreateClass2B817C27()
{
	return new cClass2B817C27_A93F94;
}

#pragma code_seg(".text$004EC590")
static cIGZUnknown *CreateClass8B817C32()
{
	return new cClass8B817C32_A93FAC;
}

#pragma code_seg(".text$004EC600")
static cIGZUnknown *CreateClass0A401BA0()
{
	return new cClass0A401BA0_A93FC4;
}

#pragma code_seg(".text$004EB260")
static cIGZUnknown *CreateClass4A401BA7()
{
	return new cClass4A401BA7_A937D0;
}

#pragma code_seg(".text$004EB290")
static cIGZUnknown *CreateClassCA401BAE()
{
	return new cClassCA401BAE_A937E8;
}

#pragma code_seg(".text$004EB2C0")
static cIGZUnknown *CreateClass6A401BB3()
{
	return new cClass6A401BB3_A93800;
}

#pragma code_seg(".text$004EB2F0")
static cIGZUnknown *CreateClass6A401BBA()
{
	return new cClass6A401BBA_A93818;
}

#pragma code_seg(".text$004EB320")
static cIGZUnknown *CreateClass0A42B520()
{
	return new cClass0A42B520_A93830;
}

#pragma code_seg(".text$004EB350")
static cIGZUnknown *CreateClass6A43C75D()
{
	return new cClass6A43C75D_A93848;
}

#pragma code_seg(".text$004EB380")
static cIGZUnknown *CreateClassCA5A6A5F()
{
	return new cClassCA5A6A5F_A93860;
}

#pragma code_seg(".text$004EB3B0")
static cIGZUnknown *CreateClass0A5A6A64()
{
	return new cClass0A5A6A64_A93878;
}

#pragma code_seg(".text$004EB3E0")
static cIGZUnknown *CreateClass2A5A6A68()
{
	return new cClass2A5A6A68_A93890;
}

#pragma code_seg(".text$004EB410")
static cIGZUnknown *CreateClass6A5A6A6B()
{
	return new cClass6A5A6A6B_A938A8;
}

#pragma code_seg(".text$004EB440")
static cIGZUnknown *CreateClass4A5A6A6F()
{
	return new cClass4A5A6A6F_A938C0;
}

#pragma code_seg(".text$004EB470")
static cIGZUnknown *CreateClass0A5A6A72()
{
	return new cClass0A5A6A72_A938D8;
}

#pragma code_seg(".text$004EB4A0")
static cIGZUnknown *CreateClass0A5A6A76()
{
	return new cClass0A5A6A76_A938F0;
}

#pragma code_seg(".text$004EB4D0")
static cIGZUnknown *CreateClassAA5A6A7A()
{
	return new cClassAA5A6A7A_A93908;
}

#pragma code_seg(".text$004EB500")
static cIGZUnknown *CreateClassAA5A6A7D()
{
	return new cClassAA5A6A7D_A93920;
}

#pragma code_seg(".text$004EB530")
static cIGZUnknown *CreateClassCA5A6A81()
{
	return new cClassCA5A6A81_A93938;
}

#pragma code_seg(".text$004EB560")
static cIGZUnknown *CreateClass2A5A6A84()
{
	return new cClass2A5A6A84_A93950;
}

#pragma code_seg(".text$004EB590")
static cIGZUnknown *CreateClass4A5A6A88()
{
	return new cClass4A5A6A88_A93968;
}

#pragma code_seg(".text$004EB5C0")
static cIGZUnknown *CreateClassEA5A6A8B()
{
	return new cClassEA5A6A8B_A93980;
}

#pragma code_seg(".text$004EB5F0")
static cIGZUnknown *CreateClass6A5A6A8F()
{
	return new cClass6A5A6A8F_A93998;
}

#pragma code_seg(".text$004EB620")
static cIGZUnknown *CreateClass4A5D0EB0()
{
	return new cClass4A5D0EB0_A939B0;
}

#pragma code_seg(".text$004EB650")
static cIGZUnknown *CreateClassAA5D0EB5()
{
	return new cClassAA5D0EB5_A939C8;
}

#pragma code_seg(".text$004EB680")
static cIGZUnknown *CreateClassEA5F4954()
{
	return new cClassEA5F4954_A939E0;
}

#pragma code_seg(".text$004EB6B0")
static cIGZUnknown *CreateClass8A5F603E()
{
	return new cClass8A5F603E_A939F8;
}

#pragma code_seg(".text$004EB6E0")
static cIGZUnknown *CreateClass8A60F033()
{
	return new cClass8A60F033_A93A10;
}

#pragma code_seg(".text$004EB710")
static cIGZUnknown *CreateClass2A872395()
{
	return new cClass2A872395_A93A28;
}

#pragma code_seg(".text$004EB740")
static cIGZUnknown *CreateClassCA9D68A1()
{
	return new cClassCA9D68A1_A93A40;
}

#pragma code_seg(".text$004EB770")
static cIGZUnknown *CreateClassCA9D68A5()
{
	return new cClassCA9D68A5_A93A58;
}

#pragma code_seg(".text$004EB7A0")
static cIGZUnknown *CreateClassAA9D68A9()
{
	return new cClassAA9D68A9_A93A70;
}

#pragma code_seg(".text$004EB7D0")
static cIGZUnknown *CreateClass2AA17957()
{
	return new cClass2AA17957_A93A88;
}

#pragma code_seg(".text$004EC650")
static cIGZUnknown *CreateClass8A427F7C()
{
	return new cClass8A427F7C_A93FDC;
}

#pragma code_seg(".text$004EB800")
static cIGZUnknown *CreateClassEA4298FC()
{
	return new cClassEA4298FC_A93AA0;
}

#pragma code_seg(".text$004EB830")
static cIGZUnknown *CreateClass2A429900()
{
	return new cClass2A429900_A93AB8;
}

#pragma code_seg(".text$004EB860")
static cIGZUnknown *CreateClass4A429903()
{
	return new cClass4A429903_A93AD0;
}

#pragma code_seg(".text$004EB890")
static cIGZUnknown *CreateClass2A429907()
{
	return new cClass2A429907_A93AE8;
}

#pragma code_seg(".text$004EB8C0")
static cIGZUnknown *CreateClassCA42990A()
{
	return new cClassCA42990A_A93B00;
}

#pragma code_seg(".text$004EB8F0")
static cIGZUnknown *CreateClass8A53E23E()
{
	return new cClass8A53E23E_A93B18;
}

#pragma code_seg(".text$004EB920")
static cIGZUnknown *CreateClassCA53E243()
{
	return new cClassCA53E243_A93B30;
}

#pragma code_seg(".text$004EB950")
static cIGZUnknown *CreateClass0A53E247()
{
	return new cClass0A53E247_A93B48;
}

#pragma code_seg(".text$004EB980")
static cIGZUnknown *CreateClass4A53E24B()
{
	return new cClass4A53E24B_A93B60;
}

#pragma code_seg(".text$004EB9B0")
static cIGZUnknown *CreateClass2A53E24F()
{
	return new cClass2A53E24F_A93B78;
}

#pragma code_seg(".text$004EB9E0")
static cIGZUnknown *CreateClassCA53E252()
{
	return new cClassCA53E252_A93B90;
}

#pragma code_seg(".text$004EBA10")
static cIGZUnknown *CreateClass0A53E290()
{
	return new cClass0A53E290_A93BA8;
}

#pragma code_seg(".text$004EBA40")
static cIGZUnknown *CreateClass2A53F0C3()
{
	return new cClass2A53F0C3_A93BC0;
}

#pragma code_seg(".text$004EBAA0")
static cIGZUnknown *CreateClass8A53F0E4()
{
	return new cClass8A53F0E4_A93BD8;
}

#pragma code_seg(".text$004EBAD0")
static cIGZUnknown *CreateClass4A53F0E8()
{
	return new cClass4A53F0E8_A93BF0;
}

#pragma code_seg(".text$004EBB00")
static cIGZUnknown *CreateClass8A53F584()
{
	return new cClass8A53F584_A93C08;
}

#pragma code_seg(".text$004EBB30")
static cIGZUnknown *CreateClassEA5A6FCE()
{
	return new cClassEA5A6FCE_A93C20;
}

#pragma code_seg(".text$004EBB60")
static cIGZUnknown *CreateClass8A5A6FD1()
{
	return new cClass8A5A6FD1_A93C38;
}

#pragma code_seg(".text$004EBB90")
static cIGZUnknown *CreateClassEA5A6FD4()
{
	return new cClassEA5A6FD4_A93C50;
}

#pragma code_seg(".text$004EBBC0")
static cIGZUnknown *CreateClass6A5D0682()
{
	return new cClass6A5D0682_A93C68;
}

#pragma code_seg(".text$004EBBF0")
static cIGZUnknown *CreateClass0A5D068D()
{
	return new cClass0A5D068D_A93C80;
}

#pragma code_seg(".text$004EBC20")
static cIGZUnknown *CreateClass2A5D0691()
{
	return new cClass2A5D0691_A93C98;
}

#pragma code_seg(".text$004EBC50")
static cIGZUnknown *CreateClassEA5F495C()
{
	return new cClassEA5F495C_A93CB0;
}

#pragma code_seg(".text$004EBC80")
static cIGZUnknown *CreateClass4A60D870()
{
	return new cClass4A60D870_A93CC8;
}

#pragma code_seg(".text$004EBCB0")
static cIGZUnknown *CreateClass8A60D873()
{
	return new cClass8A60D873_A93CE0;
}

#pragma code_seg(".text$004EBCE0")
static cIGZUnknown *CreateClass6A60F166()
{
	return new cClass6A60F166_A93CF8;
}

#pragma code_seg(".text$004EBD10")
static cIGZUnknown *CreateClassEA80835E()
{
	return new cClassEA80835E_A93D10;
}

#pragma code_seg(".text$004EBD40")
static cIGZUnknown *CreateClass0A808367()
{
	return new cClass0A808367_A93D28;
}

#pragma code_seg(".text$004EBD70")
static cIGZUnknown *CreateClassCA80836C()
{
	return new cClassCA80836C_A93D40;
}

#pragma code_seg(".text$004EBDA0")
static cIGZUnknown *CreateClass2A808371()
{
	return new cClass2A808371_A93D58;
}

#pragma code_seg(".text$004EBDD0")
static cIGZUnknown *CreateClass4A808375()
{
	return new cClass4A808375_A93D70;
}

#pragma code_seg(".text$004EBE00")
static cIGZUnknown *CreateClass4A8084F4()
{
	return new cClass4A8084F4_A93D88;
}

#pragma code_seg(".text$004EBE30")
static cIGZUnknown *CreateClass2A9D6690()
{
	return new cClass2A9D6690_A93DA0;
}

#pragma code_seg(".text$004EBE60")
static cIGZUnknown *CreateClassAA9D6694()
{
	return new cClassAA9D6694_A93DB8;
}

#pragma code_seg(".text$004EBE90")
static cIGZUnknown *CreateClass2A9D6697()
{
	return new cClass2A9D6697_A93DD0;
}

#pragma code_seg(".text$004EC710")
cCOMDirectorFDB5CA17::cCOMDirectorFDB5CA17()
{
	AddCls(0xAA355871, CreateClassAA355871);
	AddCls(0x29E2797F, CreateClass29E2797F);
	AddCls(0xBDB6171E, CreateClassBDB6171E);
	AddCls(0x69E500BC, CreateClass69E500BC);
	AddCls(0x6A12F51C, CreateClass6A12F51C);
	AddCls(0x4A47DC0D, CreateClass4A47DC0D);
	AddCls(0xCA4A66B9, CreateClassCA4A66B9);
	AddCls(0x5CFBDBBF, CreateClass5CFBDBBF);
	AddCls(0x5CFBDBD5, CreateClass5CFBDBD5);
	AddCls(0xCA426982, CreateClassCA426982);
	AddCls(0x8A401E0F, CreateClass8A401E0F);
	AddCls(0x2A426986, CreateClass2A426986);
	AddCls(0x8A42698A, CreateClass8A42698A);
	AddCls(0x6A42698E, CreateClass6A42698E);
	AddCls(0x0A426991, CreateClass0A426991);
	AddCls(0x6A426995, CreateClass6A426995);
	AddCls(0x0A426998, CreateClass0A426998);
	AddCls(0xAA54E710, CreateClassAA54E710);
	AddCls(0xAA54E715, CreateClassAA54E715);
	AddCls(0x0A54E719, CreateClass0A54E719);
	AddCls(0x0B817C41, CreateClass0B817C41);
	AddCls(0xAB817C0B, CreateClassAB817C0B);
	AddCls(0xCB817C1B, CreateClassCB817C1B);
	AddCls(0x2B817C27, CreateClass2B817C27);
	AddCls(0x8B817C32, CreateClass8B817C32);
	AddCls(0x0A401BA0, CreateClass0A401BA0);
	AddCls(0x4A401BA7, CreateClass4A401BA7);
	AddCls(0xCA401BAE, CreateClassCA401BAE);
	AddCls(0x6A401BB3, CreateClass6A401BB3);
	AddCls(0x6A401BBA, CreateClass6A401BBA);
	AddCls(0x0A42B520, CreateClass0A42B520);
	AddCls(0x6A43C75D, CreateClass6A43C75D);
	AddCls(0xCA5A6A5F, CreateClassCA5A6A5F);
	AddCls(0x0A5A6A64, CreateClass0A5A6A64);
	AddCls(0x2A5A6A68, CreateClass2A5A6A68);
	AddCls(0x6A5A6A6B, CreateClass6A5A6A6B);
	AddCls(0x4A5A6A6F, CreateClass4A5A6A6F);
	AddCls(0x0A5A6A72, CreateClass0A5A6A72);
	AddCls(0x0A5A6A76, CreateClass0A5A6A76);
	AddCls(0xAA5A6A7A, CreateClassAA5A6A7A);
	AddCls(0xAA5A6A7D, CreateClassAA5A6A7D);
	AddCls(0xCA5A6A81, CreateClassCA5A6A81);
	AddCls(0x2A5A6A84, CreateClass2A5A6A84);
	AddCls(0x4A5A6A88, CreateClass4A5A6A88);
	AddCls(0xEA5A6A8B, CreateClassEA5A6A8B);
	AddCls(0x6A5A6A8F, CreateClass6A5A6A8F);
	AddCls(0x4A5D0EB0, CreateClass4A5D0EB0);
	AddCls(0xAA5D0EB5, CreateClassAA5D0EB5);
	AddCls(0xEA5F4954, CreateClassEA5F4954);
	AddCls(0x8A5F603E, CreateClass8A5F603E);
	AddCls(0x8A60F033, CreateClass8A60F033);
	AddCls(0x2A872395, CreateClass2A872395);
	AddCls(0xCA9D68A1, CreateClassCA9D68A1);
	AddCls(0xCA9D68A5, CreateClassCA9D68A5);
	AddCls(0xAA9D68A9, CreateClassAA9D68A9);
	AddCls(0x2AA17957, CreateClass2AA17957);
	AddCls(0x8A427F7C, CreateClass8A427F7C);
	AddCls(0xEA4298FC, CreateClassEA4298FC);
	AddCls(0x2A429900, CreateClass2A429900);
	AddCls(0x4A429903, CreateClass4A429903);
	AddCls(0x2A429907, CreateClass2A429907);
	AddCls(0xCA42990A, CreateClassCA42990A);
	AddCls(0x8A53E23E, CreateClass8A53E23E);
	AddCls(0xCA53E243, CreateClassCA53E243);
	AddCls(0x0A53E247, CreateClass0A53E247);
	AddCls(0x4A53E24B, CreateClass4A53E24B);
	AddCls(0x2A53E24F, CreateClass2A53E24F);
	AddCls(0xCA53E252, CreateClassCA53E252);
	AddCls(0x0A53E290, CreateClass0A53E290);
	AddCls(0x2A53F0C3, CreateClass2A53F0C3);
	AddCls(0x8A53F0E4, CreateClass8A53F0E4);
	AddCls(0x4A53F0E8, CreateClass4A53F0E8);
	AddCls(0x8A53F584, CreateClass8A53F584);
	AddCls(0xEA5A6FCE, CreateClassEA5A6FCE);
	AddCls(0x8A5A6FD1, CreateClass8A5A6FD1);
	AddCls(0xEA5A6FD4, CreateClassEA5A6FD4);
	AddCls(0x6A5D0682, CreateClass6A5D0682);
	AddCls(0x0A5D068D, CreateClass0A5D068D);
	AddCls(0x2A5D0691, CreateClass2A5D0691);
	AddCls(0xEA5F495C, CreateClassEA5F495C);
	AddCls(0x4A60D870, CreateClass4A60D870);
	AddCls(0x8A60D873, CreateClass8A60D873);
	AddCls(0x6A60F166, CreateClass6A60F166);
	AddCls(0xEA80835E, CreateClassEA80835E);
	AddCls(0x0A808367, CreateClass0A808367);
	AddCls(0xCA80836C, CreateClassCA80836C);
	AddCls(0x2A808371, CreateClass2A808371);
	AddCls(0x4A808375, CreateClass4A808375);
	AddCls(0x4A8084F4, CreateClass4A8084F4);
	AddCls(0x2A9D6690, CreateClass2A9D6690);
	AddCls(0xAA9D6694, CreateClassAA9D6694);
	AddCls(0x2A9D6697, CreateClass2A9D6697);
}

#pragma code_seg(".text$004EB1A0")
uint32_t cCOMDirectorFDB5CA17::GetDirectorID() const
{
	return 0xFDB5CA17;
}

#pragma code_seg(".text$004EB1B0")
bool cCOMDirectorFDB5CA17::OnStart(cIGZCOM *com)
{
	cRZCOMDllDirector *framework = RZGetCOMDllDirector();
	RZGetFramework()->AddHook(this);
	cRZCOMDllDirector *director;
	director = GetCOMDirectorE9D3A40B();
	framework->AddDirector(director);
	director->OnStart(com);
	director = GetGZServicesCOMDirector();
	framework->AddDirector(director);
	director->OnStart(com);
	director = GetCOMDirector94AC43();
	framework->AddDirector(director);
	director->OnStart(com);
	director = GetCOMDirector9B2D3D2F();
	framework->AddDirector(director);
	director->OnStart(com);
	director = GetCOMDirector945785();
	framework->AddDirector(director);
	director->OnStart(com);
	return true;
}

#pragma code_seg(".text$004EBEC0")
cCOMDirectorFDB5CA17::~cCOMDirectorFDB5CA17()
{
}

#pragma code_seg(".text$004ECD60")
cRZCOMDllDirector *GetCOMDirectorFDB5CA17()
{
	static cCOMDirectorFDB5CA17 sDirector;
	return &sDirector;
}

#pragma code_seg()
