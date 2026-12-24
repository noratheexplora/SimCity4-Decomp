extern const float DAT_00b23044;    // the "unset" component of this translation unit

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b23044), y(DAT_00b23044), z(DAT_00b23044) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because plain inline leaves a call here; the original expands it (asm 0x005DA772)
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	void SetRotation(const cS3DMatrix3 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= kRotated;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= kTranslated;
		++changeCount;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~kScaled;
		else
			changeFlags |= kScaled;
		++changeCount;
	}
};

class cIGZIStream
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void GetUint8(unsigned char &value);    // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void GetFloat32(float &value);          // +0x30
};

cIGZIStream &operator>>(cIGZIStream &stream, cS3DMatrix3 &matrix);    // 0x005DA650

#pragma code_seg(".text$005DA710")
cIGZIStream &operator>>(cIGZIStream &stream, cS3DTransform &transform)
{
	unsigned char flags;
	stream.GetUint8(flags);
	transform.Reset();
	if (flags & cS3DTransform::kRotated)
	{
		cS3DMatrix3 rotation;
		stream >> rotation;
		transform.SetRotation(rotation);
	}
	if (flags & cS3DTransform::kTranslated)
	{
		cS3DVector3 position;
		stream.GetFloat32(position.x);
		stream.GetFloat32(position.y);
		stream.GetFloat32(position.z);
		transform.SetPosition(position);
	}
	if (flags & cS3DTransform::kScaled)
	{
		float scale;
		stream.GetFloat32(scale);
		transform.SetScale(scale);
	}
	return stream;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
