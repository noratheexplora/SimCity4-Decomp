// flags: o1
// Logger service (inferred cF99Log; vtables 0xAD2130 (+0), 0xAD2118 (+4) and
// the log interface 0xAD20D0 (+0x1C)). QueryInterface of the primary part.
typedef unsigned int uint32_t;

class cF99LogBase
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0091DD67
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int pad[6];
};
class cF99LogIface
{
public:
	virtual void Dummy();
};
class cF99Log : public cF99LogBase, public cF99LogIface
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00933BF7
};

#pragma code_seg(".text$00933BF7")
bool cF99Log::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x09B69C46)
		return cF99LogBase::QueryInterface(iid, outPtr);
	*outPtr = static_cast<cF99LogIface *>(this);
	AddRef();
	return true;
}
#pragma code_seg()
