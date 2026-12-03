// flags: o1
// QueryInterface of small message-related COM classes (names unknown).
#include "gzcom.h"

struct cSysSvcQ78 { bool QI(uint32_t iid, void **out); };   // 0x0091DD67

class cQ1F83 { public: virtual void v0(); virtual uint32_t AddRef(); virtual bool QueryInterface(uint32_t iid, void **out); };
class cQ2F83 { public: virtual void v0(); virtual uint32_t AddRef(); virtual bool QueryInterface(uint32_t iid, void **out); };
class cQ3F83 { public: virtual void v0(); virtual uint32_t AddRef(); virtual bool QueryInterface(uint32_t iid, void **out); };
class cQ4F83 { public: virtual void v0(); virtual uint32_t AddRef(); virtual bool QueryInterface(uint32_t iid, void **out); };

#pragma optimize("y", off)
#pragma code_seg(".text$00929676")
bool cQ1F83::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0x4B8C39E4) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 0x4B8C39E5) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 1) {
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009296F5")
bool cQ2F83::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0xB90251F) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 0xB90251E) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 1) {
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009297DE")
bool cQ3F83::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0xB903CC3) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 0xB903CC4) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 1) {
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092980D")
bool cQ4F83::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0xCB90253A) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 0xCB90253B) {
		*out = this;
		AddRef();
		return true;
	}
	if (iid == 1) {
		*out = this;
		AddRef();
		return true;
	}
	return ((cSysSvcQ78 *)((char *)this + 4))->QI(iid, out);
}
#pragma optimize("", on)
#pragma code_seg()
