// flags: o1
// Typed property values of the sound property stores (base vtable 0x00AD251C,
// see SndValue.cpp): the CopyFrom member of the bool and int32_t instances.
// The operand order of the type comparison (this first) is what separates
// these from the earlier copy. Names are inferred.
#include <new>
#include "gzcom.h"

class cSndVal2
{
public:
	virtual ~cSndVal2() {}
	virtual bool CopyFrom(const cSndVal2 *other) = 0;
	virtual bool Assign(const cSndVal2 &other) = 0;
	virtual cSndVal2 *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndVal2 &other) const = 0;
	virtual int Compare2(const cSndVal2 &other) const = 0;
};

template <class T, uint32_t kType> class tSndVal2 : public cSndVal2
{
public:
	tSndVal2() : value(0) {}
	virtual bool CopyFrom(const cSndVal2 *other)
	{
		if (other && GetType() == other->GetType())
		{
			value = static_cast<const tSndVal2 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndVal2 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndVal2 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndVal2 *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndVal2(*this);
		return (cSndVal2 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndVal2 &other) const { return 0; }
	virtual int Compare2(const cSndVal2 &other) const { return 0; }

	T value;
};

template class tSndVal2<bool, 0xCBA908E1>;
template class tSndVal2<int32_t, 0x0C264712>;
// @place 00940BE2 ?CopyFrom@?$tSndVal2@_N$0MLKJAIOB@@@UAE_NPBVcSndVal2@@@Z
// @place 00940DB5 ?CopyFrom@?$tSndVal2@H$0MCGEHBC@@@UAE_NPBVcSndVal2@@@Z
