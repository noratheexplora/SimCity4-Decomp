extern float DAT_00b22978;    // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
};

class cISC4PathNode
{
public:
	virtual bool QueryInterface(unsigned long id, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};

class cIGZIStream
{
public:
	virtual bool QueryInterface(unsigned long id, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual bool Skip(unsigned long count);
	virtual bool GetSint8(char &value);
	virtual bool GetUint8(unsigned char &value);
	virtual bool GetSint16(short &value);
	virtual bool GetUint16(unsigned short &value);      // +0x1c
	virtual bool GetSint32(long &value);                // +0x20
	virtual bool GetUint32(unsigned long &value);       // +0x24
	virtual bool GetSint64(__int64 &value);
	virtual bool GetUint64(unsigned __int64 &value);
	virtual bool GetFloat32(float &value);              // +0x30
};
cIGZIStream &operator>>(cIGZIStream &stream, cS3DVector3 &vector);    // 005DA550

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mpObject(0) {}
	~cRZAutoRefCount() { if (mpObject) mpObject->Release(); }

private:
	T *mpObject;
};

struct cPathEntry
{
	cRZAutoRefCount<cISC4PathNode> node;
	unsigned long id;
};
struct cPathCell { long x, z; };

class cSC4Vehicle
{
public:
	bool ReadAutomaton(cIGZIStream &stream);            // 00554D20
	bool Read(cIGZIStream &stream);

	char pad_0x0[0x258];
	float mStopTime;                                    // +0x258
	cS3DVector3 mTargetPosition;                        // +0x25c
};

#pragma code_seg(".text$0055BCF0")
bool cSC4Vehicle::Read(cIGZIStream &stream)
{
	unsigned short version;
	stream.GetUint16(version);
	if (version != 2)
		return false;
	bool ok = ReadAutomaton(stream);
	if (ok)
	{
		// The saved path is read but not kept.
		unsigned long count;
		stream.GetUint32(count);
		for (unsigned long i = 0; i < count; ++i)
		{
			cPathEntry entry;
			cPathCell cell;
			stream.GetUint32(entry.id);
			stream.GetSint32(cell.x);
			stream.GetSint32(cell.z);
		}
		unsigned long unusedValue = 0;
		cS3DVector3 unusedPosition;
		stream.GetUint32(unusedValue);
		stream >> mTargetPosition;
		stream >> unusedPosition;
		stream.GetFloat32(mStopTime);
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
