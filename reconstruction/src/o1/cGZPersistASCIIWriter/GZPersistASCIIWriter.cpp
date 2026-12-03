// flags: o1
// cGZPersistASCIIWriter (clsid 0x3B0AB2B4, vtable 0x00ADA288): writes
// serialized resources as indented text, for debugging. Same layout as the
// binary writer: reference count at +4 and the stack of surveyor writers at
// +8, whose top supplies the (text) output stream. Methods that are identical
// to the binary writer's (QueryInterface, AddRef, Release, the IGZUnknown
// WriteObjectRef overload, OutputStream) are folded with them by the linker
// and only declared here. Names marked (inferred) come from evidence.
#include <deque>
#include <stddef.h>
#include "gzcom.h"

class cIGZSerializable;
class cIGZPersistResource2;
class cIGZVariant;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(cRZAutoRefCount const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q);
	T *operator->() const { return p; }
	T &operator*() const { return *p; }
	operator T *() const { return p; }
	void **AsPPVoid() { return (void **)&p; }

	T *p;
};

class cIGZString : public cIGZUnknown
{
};

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZSerializable &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
};

// cIGZOStream's float and double setters are called through these free
// functions (operator<<-style, returning the stream).
cIGZOStream &WriteFloatToStream(cIGZOStream &stream, float value);    // 0x0040CEF0
cIGZOStream &WriteDoubleToStream(cIGZOStream &stream, double value);  // 0x004A7560

struct cGZPersistTypeInfo
{
	cRZAutoRefCount<cIGZString> name;
	uint32_t clsid;
	uint32_t data;
};

class cIGZPersistWriter;

class cIGZPersistSerializable2 : public cIGZUnknown
{
public:
	virtual bool ReadFrom(void *reader) = 0;
	virtual cGZPersistTypeInfo TypeInfo() const = 0;
	virtual void WriteTo(cIGZPersistWriter *writer) const = 0;
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2
{
public:
	virtual cIGZPersistResource2 *Resource() const = 0;   // (inferred)
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
};

class cIGZPersistSerializableReferent;

class cIGZPersistResource2 : public cIGZUnknown
{
public:
	virtual void Slot3() = 0;
	virtual void Slot4() = 0;
	virtual void Slot5() = 0;
	virtual void Slot6() = 0;
	virtual void Slot7() = 0;
	virtual cIGZPersistResource *Resource() = 0;                                         // +0x20 (inferred)
	virtual void Slot9() = 0;
	virtual void Slot10() = 0;
	virtual uint32_t IndexOfObject(cIGZPersistSerializableReferent const *obj) = 0;      // +0x2C (inferred)
};

class __declspec(novtable) cIGZPersistWriter : public cIGZUnknown
{
public:
	virtual void WriteRoot(cIGZPersistResource2 const *resource, cIGZOStream *stream) = 0;
	virtual void WriteBool(char const *name, bool value) = 0;
	virtual void WriteSint8(char const *name, int8_t value) = 0;
	virtual void WriteUint8(char const *name, uint8_t value) = 0;
	virtual void WriteSint16(char const *name, int16_t value) = 0;
	virtual void WriteUint16(char const *name, uint16_t value) = 0;
	virtual void WriteSint32(char const *name, int32_t value) = 0;
	virtual void WriteUint32(char const *name, uint32_t value) = 0;
	virtual void WriteFloat32(char const *name, float value) = 0;
	virtual void WriteFloat64(char const *name, double value) = 0;
	virtual void WriteBoolArray(char const *name, bool const *array, uint32_t length) = 0;
	virtual void WriteSint8Array(char const *name, int8_t const *array, uint32_t length) = 0;
	virtual void WriteUint8Array(char const *name, uint8_t const *array, uint32_t length) = 0;
	virtual void WriteSint16Array(char const *name, int16_t const *array, uint32_t length) = 0;
	virtual void WriteUint16Array(char const *name, uint16_t const *array, uint32_t length) = 0;
	virtual void WriteSint32Array(char const *name, int32_t const *array, uint32_t length) = 0;
	virtual void WriteUint32Array(char const *name, uint32_t const *array, uint32_t length) = 0;
	virtual void WriteFloat32Array(char const *name, float const *array, uint32_t length) = 0;
	virtual void WriteFloat64Array(char const *name, double const *array, uint32_t length) = 0;
	virtual void WriteString(char const *name, cIGZString const *str) = 0;
	virtual void WriteString(char const *name, char const *str) = 0;
	virtual void WriteObject(char const *name, cIGZPersistSerializable2 const *obj) = 0;
	virtual void WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj) = 0;
	virtual void WriteObjectRef(char const *name, cIGZUnknown const *obj) = 0;
	virtual void WriteTypeInfo(cGZPersistTypeInfo const &info) = 0;
	virtual cIGZOStream *OutputStream() = 0;
};

// (inferred layout: the surveyor collects the object references of one resource)
class cIGZPersistSurveyorWriter : public cIGZPersistWriter
{
public:
	virtual void Reserved29() = 0;
	virtual cIGZPersistResource2 *Resource() = 0;                                       // +0x78
	virtual uint32_t NumDependentResources() = 0;                                       // +0x7C
	virtual cIGZPersistResource2 *DependentResource(uint32_t index) = 0;                // +0x80
	virtual uint32_t IndexOfObjectRef(cIGZPersistSerializableReferent const *obj) = 0;  // +0x84
	virtual uint32_t NumObjectRefs() = 0;                                               // +0x88
	virtual cIGZPersistSerializableReferent *ObjectRef(uint32_t index) = 0;             // +0x8C
	virtual uint32_t IndexOfDependentResource(cIGZPersistResource2 *resource) = 0;      // +0x90
};

// The stack of surveyors is a deque whose constructor (0x0089223D) and
// destructor (0x00983105) the original did not inline.
struct cSurveyorStack : public std::deque<cRZAutoRefCount<cIGZPersistSurveyorWriter> >
{
	cSurveyorStack();
	~cSurveyorStack();
};

class cGZPersistASCIIWriter : public cIGZPersistWriter
{
public:
	cGZPersistASCIIWriter();
	virtual ~cGZPersistASCIIWriter() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void WriteRoot(cIGZPersistResource2 const *resource, cIGZOStream *stream);
	virtual void WriteBool(char const *name, bool value);
	virtual void WriteSint8(char const *name, int8_t value);
	virtual void WriteUint8(char const *name, uint8_t value);
	virtual void WriteSint16(char const *name, int16_t value);
	virtual void WriteUint16(char const *name, uint16_t value);
	virtual void WriteSint32(char const *name, int32_t value);
	virtual void WriteUint32(char const *name, uint32_t value);
	virtual void WriteFloat32(char const *name, float value);
	virtual void WriteFloat64(char const *name, double value);
	virtual void WriteBoolArray(char const *name, bool const *array, uint32_t length);
	virtual void WriteSint8Array(char const *name, int8_t const *array, uint32_t length);
	virtual void WriteUint8Array(char const *name, uint8_t const *array, uint32_t length);
	virtual void WriteSint16Array(char const *name, int16_t const *array, uint32_t length);
	virtual void WriteUint16Array(char const *name, uint16_t const *array, uint32_t length);
	virtual void WriteSint32Array(char const *name, int32_t const *array, uint32_t length);
	virtual void WriteUint32Array(char const *name, uint32_t const *array, uint32_t length);
	virtual void WriteFloat32Array(char const *name, float const *array, uint32_t length);
	virtual void WriteFloat64Array(char const *name, double const *array, uint32_t length);
	virtual void WriteString(char const *name, cIGZString const *str);
	virtual void WriteString(char const *name, char const *str);
	virtual void WriteObject(char const *name, cIGZPersistSerializable2 const *obj);
	virtual void WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj);
	virtual void WriteObjectRef(char const *name, cIGZUnknown const *obj);
	virtual void WriteTypeInfo(cGZPersistTypeInfo const &info);
	virtual cIGZOStream *OutputStream();

	void WriteUint32InHex(uint32_t value);
	void WriteKey(cGZPersistResourceKey const &key);

protected:
	int32_t refCount;                                                    // +0x04
	cSurveyorStack surveyors;          // +0x08
};

extern "C" int __cdecl sprintf(char *buffer, const char *format, ...);   // 0x009F06B2

#pragma code_seg(".text$00983314")
cGZPersistASCIIWriter::cGZPersistASCIIWriter() :
	refCount(0)
{
}

#pragma code_seg(".text$00982048")
void cGZPersistASCIIWriter::WriteBool(char const *name, bool value)
{
	char const *text = value ? "true" : "false";
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      bool ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetRZCharStr(text);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$0098209E")
void cGZPersistASCIIWriter::WriteSint8(char const *name, int8_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint8 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetSint8(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$009820E4")
void cGZPersistASCIIWriter::WriteUint8(char const *name, uint8_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint8 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetUint8(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$0098212A")
void cGZPersistASCIIWriter::WriteSint16(char const *name, int16_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint16 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetSint16(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982170")
void cGZPersistASCIIWriter::WriteUint16(char const *name, uint16_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint16 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetUint16(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$009821B6")
void cGZPersistASCIIWriter::WriteSint32(char const *name, int32_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetSint32(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$009821FC")
void cGZPersistASCIIWriter::WriteUint32(char const *name, uint32_t value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetUint32(value);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982242")
void cGZPersistASCIIWriter::WriteFloat32(char const *name, float value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Float32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	WriteFloatToStream(*s, value).SetRZCharStr("\n");
}

#pragma code_seg(".text$0098228D")
void cGZPersistASCIIWriter::WriteFloat64(char const *name, double value)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Float64 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	WriteDoubleToStream(*s, value).SetRZCharStr("\n");
}

#pragma code_seg(".text$009822DA")
void cGZPersistASCIIWriter::WriteBoolArray(char const *name, bool const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      bool ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		bool b = *(array++);
		char const *text = b ? "true" : "false";
		s = OutputStream();
		s->SetRZCharStr(text);
		s->SetRZCharStr(", ");
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$0098237B")
void cGZPersistASCIIWriter::WriteSint8Array(char const *name, int8_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint8 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		int8_t v = *array;
		s = OutputStream();
		s->SetSint8(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982411")
void cGZPersistASCIIWriter::WriteUint8Array(char const *name, uint8_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint8 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		uint8_t v = *array;
		s = OutputStream();
		s->SetUint8(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$009824A7")
void cGZPersistASCIIWriter::WriteSint16Array(char const *name, int16_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint16 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		int16_t v = *array;
		s = OutputStream();
		s->SetSint16(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$0098253C")
void cGZPersistASCIIWriter::WriteUint16Array(char const *name, uint16_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint16 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		uint16_t v = *array;
		s = OutputStream();
		s->SetUint16(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$009825D1")
void cGZPersistASCIIWriter::WriteSint32Array(char const *name, int32_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Sint32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		int32_t v = *array;
		s = OutputStream();
		s->SetSint32(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982665")
void cGZPersistASCIIWriter::WriteUint32Array(char const *name, uint32_t const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Uint32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		uint32_t v = *array;
		s = OutputStream();
		s->SetUint32(v);
		s->SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$009826F9")
void cGZPersistASCIIWriter::WriteFloat32Array(char const *name, float const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Float32 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		float v = *array;
		WriteFloatToStream(*OutputStream(), v).SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982788")
void cGZPersistASCIIWriter::WriteFloat64Array(char const *name, double const *array, uint32_t length)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      Float64 ");
	s->SetRZCharStr(name);
	s->SetRZCharStr("[");
	s->SetUint32(length);
	s->SetRZCharStr("] = ");
	for (uint32_t i = 0; i < length; i++)
	{
		double v = *array;
		WriteDoubleToStream(*OutputStream(), v).SetRZCharStr(", ");
		array++;
	}
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982819")
void cGZPersistASCIIWriter::WriteString(char const *name, cIGZString const *str)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      RZString ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetGZStr(*str);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$0098285F")
void cGZPersistASCIIWriter::WriteString(char const *name, char const *str)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      RZChar* ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	s->SetRZCharStr(str);
	s->SetRZCharStr("\n");
}

#pragma code_seg(".text$009828A5")
void cGZPersistASCIIWriter::WriteUint32InHex(uint32_t value)
{
	char buffer[11] = "0x00000000";
	sprintf(buffer, "0x%08x", value);
	OutputStream()->SetRZCharStr(buffer);
}

#pragma code_seg(".text$009828EA")
void cGZPersistASCIIWriter::WriteKey(cGZPersistResourceKey const &key)
{
	OutputStream()->SetRZCharStr("G:");
	WriteUint32InHex(key.group);
	OutputStream()->SetRZCharStr(" I:");
	WriteUint32InHex(key.instance);
	OutputStream()->SetRZCharStr(" T:");
	WriteUint32InHex(key.type);
}

#pragma code_seg(".text$0098298A")
void cGZPersistASCIIWriter::WriteObject(char const *name, cIGZPersistSerializable2 const *obj)
{
	OutputStream()->SetRZCharStr("      Object GZCLSID: ");
	if (obj)
	{
		WriteUint32InHex(obj->TypeInfo().clsid);
		OutputStream()->SetRZCharStr("\n      {\n");
		obj->WriteTo(this);
		OutputStream()->SetRZCharStr("      }\n");
	}
	else
		WriteUint32InHex(0);
	OutputStream()->SetRZCharStr("\n");
}

#pragma code_seg(".text$00982A1F")
void cGZPersistASCIIWriter::WriteTypeInfo(cGZPersistTypeInfo const &info)
{
	cIGZString *typeName = info.name;
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      TypeName: ");
	s->SetGZStr(*typeName);
	s->SetRZCharStr(" GZCLSID: ");
	WriteUint32InHex(info.clsid);
	s = OutputStream();
	s->SetRZCharStr(" Version: ");
	s->SetUint32(info.data);
	s->SetRZCharStr("\n");
}

#pragma code_seg()
