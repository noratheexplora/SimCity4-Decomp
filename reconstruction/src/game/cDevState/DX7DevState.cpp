// The state-tracking helper object of the Direct3D 7 driver (nSGLDX7; class and
// member names inferred; object size 0x40, vtable 0x00AC4F10).
typedef unsigned int uint32_t;

namespace nSGLDX7
{

struct sDevStateEntry
{
	char pad00[0xC];
	uint32_t field0C;    // +0x0C
	uint32_t field10;    // +0x10
	char pad14[0x1C];
};

class cDevState
{
public:
	virtual long QueryInterfaceDS(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	long Prepare();                      // 0x00889DE0
	long Update();                       // 0x00889BF0
	uint32_t GetField10(uint32_t index); // 0x00889780
	uint32_t GetField0C(uint32_t index); // 0x008897A0
private:
	char pad04[0x2C];
	uint32_t unknown30;                  // +0x30
	sDevStateEntry *entries;             // +0x34
};

#pragma code_seg(".text$00889780")
uint32_t cDevState::GetField10(uint32_t index)
{
	return entries[index].field10;
}

#pragma code_seg(".text$008897A0")
uint32_t cDevState::GetField0C(uint32_t index)
{
	return entries[index].field0C;
}

#pragma code_seg(".text$00889DE0")
long cDevState::Prepare()
{
	long hr = Update();
	unknown30 = 0;
	return hr;
}

}  // namespace nSGLDX7
#pragma code_seg()
