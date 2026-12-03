// flags: o1
// cGZPersistBinaryWriter (clsid 0xBB100367, vtable 0x00ADA210): writes
// serialized resources to a binary stream. As with the reader, every write
// takes a leading argument it does not use (presumably the field name the
// ASCII writer prints). Output goes to the stream of the writer on top of a
// stack of surveyor writers (cGZPersistSurveyorWriter, clsid 0xBB194C78, which
// WriteRoot() creates through COM and runs first to collect the objects and
// dependent resources). Names marked (inferred) come from evidence, not symbols.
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

class cGZPersistBinaryWriter : public cIGZPersistWriter
{
public:
	cGZPersistBinaryWriter();
	virtual ~cGZPersistBinaryWriter() {}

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

protected:
	int32_t refCount;                                       // +0x04
	cSurveyorStack surveyors;          // +0x08
};

#pragma code_seg(".text$009832DF")
cGZPersistBinaryWriter::cGZPersistBinaryWriter() :
	refCount(0)
{
}

#pragma code_seg(".text$00981A40")
uint32_t cGZPersistBinaryWriter::Release()
{
	if (--refCount == 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}

#pragma code_seg(".text$00981D99")
void cGZPersistBinaryWriter::WriteSint8(char const *name, int8_t value)
{
	OutputStream()->SetSint8(value);
}

// (WriteBool() is the same function)
#pragma code_seg(".text$00981DAC")
void cGZPersistBinaryWriter::WriteUint8(char const *name, uint8_t value)
{
	OutputStream()->SetUint8(value);
}

#pragma code_seg(".text$00981DBF")
void cGZPersistBinaryWriter::WriteSint16(char const *name, int16_t value)
{
	OutputStream()->SetSint16(value);
}

#pragma code_seg(".text$00981DD2")
void cGZPersistBinaryWriter::WriteUint16(char const *name, uint16_t value)
{
	OutputStream()->SetUint16(value);
}

#pragma code_seg(".text$00981DE5")
void cGZPersistBinaryWriter::WriteSint32(char const *name, int32_t value)
{
	OutputStream()->SetSint32(value);
}

#pragma code_seg(".text$00981DF8")
void cGZPersistBinaryWriter::WriteUint32(char const *name, uint32_t value)
{
	OutputStream()->SetUint32(value);
}

#pragma code_seg(".text$00981E0B")
void cGZPersistBinaryWriter::WriteFloat32(char const *name, float value)
{
	WriteFloatToStream(*OutputStream(), value);
}

#pragma code_seg(".text$00981E23")
void cGZPersistBinaryWriter::WriteFloat64(char const *name, double value)
{
	WriteDoubleToStream(*OutputStream(), value);
}

#pragma code_seg(".text$00981E3D")
void cGZPersistBinaryWriter::WriteBoolArray(char const *name, bool const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++, array++)
	{
		uint8_t data = *array;
		OutputStream()->SetUint8(data);
	}
}

#pragma code_seg(".text$00981A52")
void cGZPersistBinaryWriter::WriteSint8Array(char const *name, int8_t const *array, uint32_t length)
{
	OutputStream()->SetVoid(array, length);
}

#pragma code_seg(".text$00981E70")
void cGZPersistBinaryWriter::WriteSint16Array(char const *name, int16_t const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		OutputStream()->SetSint16(*(array++));
}

#pragma code_seg(".text$00981EA5")
void cGZPersistBinaryWriter::WriteUint16Array(char const *name, uint16_t const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		OutputStream()->SetUint16(*(array++));
}

#pragma code_seg(".text$00981EDA")
void cGZPersistBinaryWriter::WriteSint32Array(char const *name, int32_t const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		OutputStream()->SetSint32(*(array++));
}

#pragma code_seg(".text$00981F0F")
void cGZPersistBinaryWriter::WriteUint32Array(char const *name, uint32_t const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		OutputStream()->SetUint32(*(array++));
}

#pragma code_seg(".text$00981F44")
void cGZPersistBinaryWriter::WriteFloat32Array(char const *name, float const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		WriteFloatToStream(*OutputStream(), *(array++));
}

#pragma code_seg(".text$00981F76")
void cGZPersistBinaryWriter::WriteFloat64Array(char const *name, double const *array, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		WriteDoubleToStream(*OutputStream(), *(array++));
}

#pragma code_seg(".text$00981A69")
void cGZPersistBinaryWriter::WriteString(char const *name, cIGZString const *str)
{
	OutputStream()->SetGZStr(*str);
}

#pragma code_seg(".text$00981A7C")
void cGZPersistBinaryWriter::WriteString(char const *name, char const *str)
{
	OutputStream()->SetRZCharStr(str);
}

#pragma code_seg(".text$00981FAA")
inline void PutUint32(cIGZOStream *s, uint32_t v)   // (not static: see the build notes on static helpers)
{
	s->SetUint32(v);
}

void cGZPersistBinaryWriter::WriteObject(char const *name, cIGZPersistSerializable2 const *obj)
{
	if (obj)
	{
		PutUint32(OutputStream(), obj->TypeInfo().clsid);
		obj->WriteTo(this);
	}
	else
		OutputStream()->SetUint32(0);
}

#pragma code_seg(".text$00982006")
void cGZPersistBinaryWriter::WriteTypeInfo(cGZPersistTypeInfo const &info)
{
	cIGZString *typeName = info.name;
	OutputStream()->SetGZStr(*typeName);
	uint32_t clsid = info.clsid;
	OutputStream()->SetUint32(clsid);
	uint32_t data = info.data;
	OutputStream()->SetUint32(data);
}

#pragma code_seg(".text$009811C8")
void cGZPersistBinaryWriter::WriteObjectRef(char const *name, cIGZUnknown const *obj)
{
	cIGZPersistSerializableReferent *referent = NULL;
	if (obj)
		const_cast<cIGZUnknown *>(obj)->QueryInterface(0xBB11A53E, (void **)&referent);   // GZIID_cIGZPersistSerializableReferent
	WriteObjectRef(name, referent);
	if (referent)
		referent->Release();
}

#pragma code_seg(".text$00982E70")
void cGZPersistBinaryWriter::WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj)
{
	OutputStream()->SetUint8(obj != NULL);
	if (obj)
	{
		cIGZPersistResource2 *resource = obj->Resource();
		bool external = surveyors.back()->Resource() != resource;
		OutputStream()->SetUint8(external);
		uint32_t index;
		if (surveyors.back()->Resource() != resource)
			index = surveyors.back()->IndexOfDependentResource(resource);
		else
			index = surveyors.back()->IndexOfObjectRef(obj);
		OutputStream()->SetUint32(index);
	}
}

#pragma code_seg(".text$00982F1C")
cIGZOStream *cGZPersistBinaryWriter::OutputStream()
{
	return surveyors.back()->OutputStream();
}

#pragma code_seg()
