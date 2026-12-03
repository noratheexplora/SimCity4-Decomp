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

class cIGZPersistResource;
class cIGZPersistSerializableReferent : public cIGZPersistSerializable2
{
public:
	virtual cIGZPersistResource2 *Resource() const = 0;   // (inferred)
	virtual cIGZPersistResource *KeyHolder() = 0;          // +0x1C (inferred)
	virtual void Slot8() = 0;
	virtual void Slot9() = 0;
	virtual void Slot10() = 0;                             // +0x28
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

class cIGZPersistResource2 : public cIGZPersistSerializable2
{
public:
	virtual void Slot6() = 0;
	virtual cIGZPersistResource *KeyHolder() = 0;                                        // +0x1C (inferred)
	virtual cIGZPersistResource *Resource() = 0;                                         // +0x20 (inferred)
	virtual void Slot9() = 0;
	virtual void Slot10() = 0;
	virtual uint32_t IndexOfObject(cIGZPersistSerializableReferent const *obj) = 0;      // +0x2C (inferred)
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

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
	virtual ~cGZPersistASCIIWriter();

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


template class std::deque<cRZAutoRefCount<cIGZPersistSurveyorWriter> >;

__forceinline void PutResource(cIGZOStream *s, cIGZString *name)
{
	s->SetRZCharStr("Resource ");
	s->SetGZStr(*name);
	s->SetRZCharStr(" ");
}

__forceinline void PutDep(cIGZOStream *s, uint32_t i, cIGZString *name)
{
	s->SetRZCharStr("   Dep. Resource #");
	s->SetUint32(i);
	s->SetRZCharStr(" ");
	s->SetGZStr(*name);
	s->SetRZCharStr(" ");
}

__forceinline void PutObject(cIGZOStream *s, uint32_t i, cIGZString *name)
{
	s->SetRZCharStr("   Object #");
	s->SetUint32(i);
	s->SetRZCharStr(" ");
	s->SetGZStr(*name);
	s->SetRZCharStr("\n");
}

__forceinline void PutExtRef(cIGZOStream *s, cIGZString *name, cIGZPersistSerializableReferent const *obj,
	cIGZPersistResource2 *res, cIGZPersistSurveyorWriter *sv)
{
	s->SetRZCharStr("Object ID ");
	uint32_t objIndex = res->IndexOfObject(obj);
	s->SetUint32(objIndex);
	s->SetRZCharStr(" ");
	s->SetGZStr(*name);
	s->SetRZCharStr(" in dep. resource #");
	uint32_t depIndex = sv->IndexOfDependentResource(res);
	s->SetUint32(depIndex);
	s->SetRZCharStr(" ");
}

__forceinline void PutLocalRef(cIGZOStream *s, cIGZString *name, cIGZPersistSerializableReferent const *obj,
	cIGZPersistSurveyorWriter *sv)
{
	s->SetRZCharStr("Object #");
	uint32_t refIndex = sv->IndexOfObjectRef(obj);
	s->SetUint32(refIndex);
	s->SetRZCharStr(" ");
	s->SetGZStr(*name);
}

#pragma code_seg(".text$00982F2B")
void cGZPersistASCIIWriter::WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj)
{
	cIGZOStream *s = OutputStream();
	s->SetRZCharStr("      cIGZPersistSerializableReferent* ");
	s->SetRZCharStr(name);
	s->SetRZCharStr(" = ");
	if (obj)
	{
		cIGZPersistResource2 *res = obj->Resource();
		if (surveyors.back()->Resource() != res)
		{
			PutExtRef(OutputStream(), const_cast<cIGZPersistSerializableReferent *>(obj)->TypeInfo().name, obj, res, surveyors.back());
			WriteKey(res->Resource()->GetKey());
		}
		else
		{
			PutLocalRef(OutputStream(), const_cast<cIGZPersistSerializableReferent *>(obj)->TypeInfo().name, obj, surveyors.back());
			OutputStream()->SetRZCharStr(" GZCLSID: ");
			WriteUint32InHex(const_cast<cIGZPersistSerializableReferent *>(obj)->TypeInfo().clsid);
		}
	}
	else
		OutputStream()->SetRZCharStr("0");
	OutputStream()->SetRZCharStr("\n");
}



#pragma code_seg(".text$009835ED")
void cGZPersistASCIIWriter::WriteRoot(cIGZPersistResource2 const *resource, cIGZOStream *stream)
{
	cRZAutoRefCount<cIGZPersistSurveyorWriter> surveyor;
	GZCOM()->GetClassObject(0xBB194C78, 0x9B194C66, surveyor.AsPPVoid());
	surveyors.push_back(surveyor);
	surveyors.back()->WriteRoot(resource, stream);
	PutResource(OutputStream(), const_cast<cIGZPersistResource2 *>(resource)->TypeInfo().name);
	WriteKey(const_cast<cIGZPersistResource2 *>(resource)->KeyHolder()->GetKey());
	OutputStream()->SetRZCharStr("\n");
	for (uint32_t i = 0; i < surveyors.back()->NumObjectRefs(); i++)
	{
		cIGZPersistSerializableReferent *ref = surveyors.back()->ObjectRef(i);
		PutDep(OutputStream(), i, ref->TypeInfo().name);
		WriteKey(ref->KeyHolder()->GetKey());
		OutputStream()->SetRZCharStr("\n");
	}
	for (uint32_t i = 0; i < surveyors.back()->NumDependentResources(); i++)
		PutObject(OutputStream(), i, surveyors.back()->DependentResource(i)->TypeInfo().name);
	OutputStream()->SetRZCharStr("\n");
	for (uint32_t i = 0; i < surveyors.back()->NumDependentResources(); i++)
	{
		cIGZPersistResource2 *dep = surveyors.back()->DependentResource(i);
		PutObject(OutputStream(), i, dep->TypeInfo().name);
		OutputStream()->SetRZCharStr("   {\n");
		dep->WriteTo(this);
		OutputStream()->SetRZCharStr("   }\n\n");
	}
	OutputStream()->SetRZCharStr("\n");
	OutputStream()->Flush();
	for (uint32_t i = 0; i < surveyors.back()->NumObjectRefs(); i++)
		surveyors.back()->ObjectRef(i)->Slot10();
	surveyors.pop_back();
}

#pragma code_seg()

// the scalar deleting destructor (compiler-generated in the original; the
// destructor itself is out of line)
struct AscWriterDel139 { void *Delete(uint32_t flags); };

#pragma code_seg(".text$0098332D")
void *AscWriterDel139::Delete(uint32_t flags)
{
	cGZPersistASCIIWriter *w = (cGZPersistASCIIWriter *)this;
	w->cGZPersistASCIIWriter::~cGZPersistASCIIWriter();
	if (flags & 1)
		operator delete(w);
	return w;
}
#pragma code_seg()
