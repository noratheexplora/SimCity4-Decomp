// flags: o1
// Typed property values used by the sound property stores (base vtable
// 0x00AD251C): a type ID, a size, copy, clone-into-buffer and byte-wise
// compare. Instances: 0x00AD25FC (uint32_t, type 0xEB61E4F7), 0x00AD2BA4
// (float, 0xABC78708), 0x00AD4444 (bool, 0xCBA908E1), 0x00AD4468 (int32_t,
// 0x0C264712). The members are template code placed by content. Names are
// inferred.
#include <new>
#include "gzcom.h"

class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue() : value(0) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}

	T value;
};

// The clone functions are written per type so that each sits at its address;
// the vtables they store pull in the rest by content.
#define SND_VALUE_CLONE(VA, T, TYPE) 	template <> cSndValue *tSndValue<T, TYPE>::CloneInto(void *buffer) const 	{ 		if (buffer) 			new (buffer) tSndValue(*this); 		return (cSndValue *)buffer; 	}

#pragma code_seg(".text$00937EF1")
SND_VALUE_CLONE(0x00937EF1, uint32_t, 0xEB61E4F7)
#pragma code_seg(".text$0093BB22")
SND_VALUE_CLONE(0x0093BB22, float, 0xABC78708)
#pragma code_seg(".text$00940C44")
SND_VALUE_CLONE(0x00940C44, bool, 0xCBA908E1)
#pragma code_seg(".text$00940DE8")
SND_VALUE_CLONE(0x00940DE8, int32_t, 0x0C264712)
#pragma code_seg()

template class tSndValue<uint32_t, 0xEB61E4F7>;
template class tSndValue<float, 0xABC78708>;
template class tSndValue<bool, 0xCBA908E1>;
template class tSndValue<int32_t, 0x0C264712>;
