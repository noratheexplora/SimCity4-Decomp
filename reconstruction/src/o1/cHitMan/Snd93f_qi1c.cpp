// flags: o1
typedef unsigned int uint32_t;
class cAdQBase
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int pad[6];
};
class cAdIface2
{
public:
	virtual void Dummy2();
};
class cAdAgg2 : public cAdQBase, public cAdIface2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
};
#pragma code_seg(".text$00937818")
bool cAdAgg2::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1) { *outPtr = static_cast<cAdIface2 *>(this); AddRef(); return true; }
	if (iid == 0xBB1BD9A8)
	{
		*outPtr = static_cast<cAdIface2 *>(this);
		AddRef();
		return true;
	}
	return cAdQBase::QueryInterface(iid, outPtr);
}
#pragma code_seg()
