// The root interface has no vtable stores in this object (see gzcom.h).
#include <string.h>
#include <map>
#include <string>
#include <vector>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// As cIGZString.h.
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// Smart pointer that releases a GZCOM interface when it goes out of scope.
#include "cRZAutoRefCount.h"
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)

extern float gVectorZero;           // 0x00B22898
extern const float gVectorOne;      // 0x00B09B34 (1.0f)
inline float Length(float x, float y, float z) { return static_cast<float>(sqrt(x * x + y * y + z * z)); }
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	void Normalize() { *this *= gVectorOne / Length(x, y, z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it (50 differing lines -> 278)
	__forceinline void SetNormalized(const cS3DVector3 &v) { *this = v; Normalize(); }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(b[2] * a[1] - b[1] * a[2], b[0] * a[2] - b[2] * a[0], b[1] * a[0] - b[0] * a[1]);
}
struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	cS3DQuaternion() {}
	// by value, as 005368B0 shows too: the binary squares a copy of each component (fld st(0); fmulp)
	float operator[](int i) const { return (&axis.x)[i]; }
	__forceinline void SetAxisAngle(const cS3DVector3 &direction, float angle)
	{
		double half = angle * 0.5f;
		float sine = (float)sin(half);
		float cosine = (float)cos(half);
		w = cosine;
		axis = direction;
		axis *= sine;
		Normalize();
	}

	void Normalize()
	{
		float inverse = 1.0f / static_cast<float>(sqrt(axis.x * axis.x + (axis.y * axis.y + (axis.z * axis.z + w * w))));
		w *= inverse;
		axis *= inverse;
	}
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = Dot(to, from);
		if (cosine >= 0.9999f)
		{
			axis.x = axis.y = axis.z = 0.0f;
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			w = 0.0f;
			axis.Set(0.0f, from.x, -from.y);
			// the binary squares from.x read from the source vector and the negated from.y
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			axis.SetNormalized(Cross(from, to));
			axis *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};
struct cS3DMatrix3
{
	cS3DVector3 row[3];
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { row[0][i] = v.x; row[1][i] = v.y; row[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = q[0] * q[0] * 2.0f;
		float xy = q[1] * q[0] * 2.0f;
		float xz = q[2] * q[0] * 2.0f;
		float xw = q[3] * q[0] * 2.0f;
		float yy = q[1] * q[1] * 2.0f;
		float yz = q[2] * q[1] * 2.0f;
		float yw = q[3] * q[1] * 2.0f;
		float zz = q[2] * q[2] * 2.0f;
		float zw = q[3] * q[2] * 2.0f;
		row[0].x = 1.0f - (yy + zz);
		row[0].y = xy - zw;
		row[0].z = xz + yw;
		row[1].x = xy + zw;
		row[1].y = 1.0f - (xx + zz);
		row[1].z = yz - xw;
		row[2].x = xz - yw;
		row[2].y = yz + xw;
		row[2].z = 1.0f - (xx + yy);
	}
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(Dot(row[0], v), Dot(row[1], v), Dot(row[2], v));
	}
};

// layout and identity as in the matched 005AE6E0 and 00569E70
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;     // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	__forceinline void SetRotation(const cS3DQuaternion &q) { rotation.SetRotation(q); flags |= 4; }
};
struct cAttachmentPoints
{
	char pad_0x00[0x18];
	std::map<cRZString, std::vector<cS3DVector3> > mPoints;   // +0x18
	// The caller tests the address of the found list against zero.
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline const std::vector<cS3DVector3> *Find(const cRZString &name) const
	{
		std::map<cRZString, std::vector<cS3DVector3> >::const_iterator it = mPoints.find(name);
		return it != mPoints.end() ? &it->second : 0;
	}
};
class cS3DModelResource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cAttachmentPoints *GetAttachmentPoints();   // +0x0c
};
class cS3DModelInstance
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cS3DModelResource *GetResource();   // +0x48
};
class cIGZGraphicNode
{
public:
	virtual void vfn_0x00();
};
class cSC4ModelNode : public virtual cIGZGraphicNode
{
public:
	virtual void vfn_own_0x00();
};
class cSC4AircraftModel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cS3DModelInstance *GetInstance();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void AddModel(const cRZString &name, bool visible);   // +0x34
	char pad_0x04[0x1ec - 0x18c - 4];
};
class cSC4AttachedModel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void SetParent(cIGZGraphicNode *parent);   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start();   // +0x14
	virtual void Stop(bool immediate);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetModel(const cRZString &attachment, const cRZString &model);   // +0x24
	char pad_0x04[0x10];
};
class cISC4VisualEffect : public cIGZUnknown
{
public:
};
class cISC4VisualEffectCreator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool CreateEffect(const char *name, void **effect);   // +0x1c
};
extern cISC4VisualEffectCreator *DAT_00b43d1c;
// The global is read before the arguments of each call are evaluated.
inline cISC4VisualEffectCreator *GetEffectCreator() { return DAT_00b43d1c; }
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
};
struct cFlightBody;
class cSC4AircraftBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetUp(const cS3DVector3 &up);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual cISC4VisualEffect *CreateAttachedEffect(const cRZString &name);   // +0xa8
};
class cIGZInitializable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool IsInitialized();   // +0x14
};
class cSC4Aircraft : public cSC4AircraftBase, public cIGZInitializable
{
public:
	virtual bool Init();                            // 0x004FA770
	// The model members are called through their vtables, so not directly by name.
	cSC4AircraftModel *GetModel() { return &mModel; }
	char pad_0x08[0x40 - 0x08];
	cS3DVector3 mPosition;                          // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3 mUp;                                // +0x58
	char pad_0x64[0x110 - 0x64];
	std::vector<cSC4ModelNode *> mModels;           // +0x110
	char pad_0x11c[0x18c - 0x11c];
	cSC4AircraftModel mModel;                       // +0x18c
};
class cSC4Helicopter : public cSC4Aircraft
{
public:
	virtual bool Init();
	cSC4AttachedModel *GetStillBlade() { return &mStillBlade; }
	cSC4AttachedModel *GetBlade() { return &mBlade; }
	void SetFlightState(int state);                                      // 0x005385C0
	void PlaceBody(cFlightBody *body, const cS3DVector3 &position);      // 0x00535D80

	bool mHasStartPosition;                         // +0x1ec
	cS3DVector3 mStartPosition;                     // +0x1f0
	float mStartHeight;                             // +0x1fc
	cRZAutoRefCount<cISC4VisualEffect> mSearchlight;      // +0x200
	cRZAutoRefCount<cISC4VisualEffect> mSpotlight;        // +0x204
	cS3DVector3 mSpotlightTarget;                   // +0x208
	cS3DVector3 mSearchlightDirection;              // +0x214
	int field_0x220;
	cRZAutoRefCount<cISC4VisualEffect> mGroundEffect;     // +0x224
	cRZAutoRefCount<cISC4VisualEffect> mIndicator;        // +0x228
	cSC4AttachedModel mStillBlade;                  // +0x22c
	cSC4AttachedModel mBlade;                       // +0x240
	cFlightBody *mBody;                             // +0x254
	int field_0x258;
	bool field_0x25c;                               // +0x25c
};
static const float kPi = 3.14159265f;

#pragma code_seg(".text$0053A410")
bool cSC4Helicopter::Init()
{
	if (!IsInitialized())
	{
		cSC4Aircraft::Init();
		GetModel()->AddModel("helicoptermissle", true);
		GetModel()->AddModel("ufolaser", true);
		field_0x25c = false;
		if (mHasStartPosition)
			mPosition = mStartPosition;
		else
		{
			// put the model's helipad attachment point, not its origin, on the start position
			cRZString helipad("fx_00_helipad");
			cS3DModelInstance *instance = GetModel()->GetInstance();
			if (instance)
			{
				cS3DModelResource *resource = instance->GetResource();
				if (resource)
				{
					const std::vector<cS3DVector3> *points = resource->GetAttachmentPoints()->Find(helipad);
					if (points && !points->empty())
					{
						cS3DVector3 offset(points->front());
						cS3DVector3 up(0.0f, 0.0f, 1.0f);
						cS3DQuaternion orientation;
						if (Dot(mUp, up) <= -0.9999f)
							orientation.SetAxisAngle(cS3DVector3(0.0f, 1.0f, 0.0f), kPi);
						else
							orientation.SetRotationBetween(up, mUp);
						cS3DTransform transform;
						transform.SetRotation(orientation);
						offset = transform.rotation * offset * transform.scale;
						mPosition -= offset;
					}
				}
			}
			mStartPosition = mPosition;
		}
		mStartHeight = mPosition.y;
		SetFlightState(0);
		PlaceBody(mBody, mPosition);
		SetUp(mUp);
		mSearchlight = CreateAttachedEffect("fx_00_searchlight");
		GetEffectCreator()->CreateEffect("copter_spotlight", mSpotlight.AsPPVoid());
		mSearchlightDirection = cS3DVector3(0.0f, -1.0f, 1.0f);
		mSearchlightDirection.Normalize();
		mSpotlightTarget = mStartPosition;
		GetEffectCreator()->CreateEffect("heli_closetoground", mGroundEffect.AsPPVoid());
		GetEffectCreator()->CreateEffect("aircraftindicate", mIndicator.AsPPVoid());
		if (mModels.size() != 0)
		{
			GetStillBlade()->SetParent(mModels[0]);
			GetBlade()->SetParent(mModels[0]);
			if (AsOccupant()->IsOccupantGroup(0x4307))
			{
				GetStillBlade()->SetModel("fx_00_rotor", "mhelibladestill");
				GetStillBlade()->Start();
				GetBlade()->SetModel("fx_00_rotor", "mheliblade");
				GetBlade()->Start();
			}
			else
			{
				GetStillBlade()->SetModel("fx_00_rotor", "helibladestill");
				GetStillBlade()->Start();
				GetBlade()->SetModel("fx_00_rotor", "heliblade");
				GetBlade()->Start();
			}
			GetStillBlade()->Stop(true);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053A410
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053A410
