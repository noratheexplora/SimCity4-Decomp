// The write function 0x005BCA60 gives the member types: ids and counts go through one writer, floats through another,
// +0x40 through the vector writer 0x005DA520.
#include "cRZRefCount.h"

extern int DAT_00b22e48;   // bit pattern of an unset vector component in this source file

inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b22e48;
	return unset.value;
}

struct cS3DVector2
{
	float x, y;
	explicit cS3DVector2(const float &v) : x(v), y(v) {}
};

class cResourceBase   // abstract interface at +0x00
{
public:
	virtual unsigned int GetVersion() = 0;
	virtual void *Clone() = 0;
	virtual void Read(void *stream) = 0;
	virtual void Write(void *stream) = 0;
	virtual unsigned int AddRef() = 0;
	virtual unsigned int Release() = 0;
};

struct cGZPersistResourceKey
{
	unsigned int type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cDescription : public cResourceBase, public cRZRefCount
{
public:
	cDescription();   // 0x005BC9D0
	virtual unsigned int GetVersion();
	virtual void *Clone();
	virtual void Read(void *stream);
	virtual void Write(void *stream);
	virtual unsigned int AddRef();
	virtual unsigned int Release();

private:
	cGZPersistResourceKey key_0x0c;
	unsigned int field_0x18;
	float field_0x1c, field_0x20;
	unsigned int field_0x24, field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38;
	float field_0x3c;
	cS3DVector2 vector_0x40;
	float field_0x48, field_0x4c;
};
#pragma code_seg(".text$005BC9D0")
cDescription::cDescription()
	: field_0x18(1), field_0x1c(0.0f), field_0x20(0.0f), field_0x24(0),
	  field_0x28(0), field_0x2c(0), field_0x30(0), field_0x34(0), field_0x38(0), field_0x3c(16.0f),
	  vector_0x40(UnsetValue()), field_0x48(0.0f), field_0x4c(0.0f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
