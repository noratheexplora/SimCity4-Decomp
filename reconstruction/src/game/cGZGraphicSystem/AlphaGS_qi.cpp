// QueryInterface of a graphic-system class (names inferred): interfaces at +0x1c, +0x20, +0x24, +0x28
// over a cRZSystemService base
typedef unsigned int uint32_t;

class cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	char data[0x1c - 4];
};

struct If1C { virtual void A(); };
struct If20 { virtual void B(); };
struct If24 { virtual void C(); };
struct If28 { virtual void D(); };

class GSQI : public cRZSystemService, public If1C, public If20, public If24, public If28
{
public:
	bool QueryInterface98DEF0(uint32_t iid, void **out);
};

#pragma code_seg(".text$0098DEF0")
bool GSQI::QueryInterface98DEF0(uint32_t iid, void **out)
{
	if (iid == 0x73283C)
	{
		*out = static_cast<If1C *>(this);
		AddRef();
		return true;
	}
	if (iid == 0xC47B747C)
	{
		*out = static_cast<If20 *>(this);
		AddRef();
		return true;
	}
	if (iid == 0x03FA40BF)
	{
		*out = static_cast<If24 *>(this);
		AddRef();
		return true;
	}
	if (iid == 0xE98B2F57)
	{
		*out = static_cast<If28 *>(this);
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, out);
}
#pragma code_seg()
