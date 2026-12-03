// flags: o1
// QueryInterface of a framework class around 0x99358D (names inferred): the class's own
// interface (ids 1 and 0x2AC44AE7) at +0, over a cRZSystemService at +4
typedef unsigned int uint32_t;

class cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
};

struct IfFirst
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
};

class GZCls99Q : public IfFirst, public cRZSystemService
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
};

#pragma optimize("y", off)
#pragma code_seg(".text$0099358D")
bool GZCls99Q::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x2AC44AE7:
		*out = static_cast<IfFirst *>(this);
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, out);
}
#pragma code_seg()
#pragma optimize("", on)
