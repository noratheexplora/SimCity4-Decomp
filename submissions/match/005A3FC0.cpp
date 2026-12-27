// cSC4EffectsResource::Write (vtable 0x00AA0AC0, slot 6): stores every table of the effects resource in the order in which the
// matched Read (0x005A51E0) loads them. Class, tables and member names are those of that file.
// Two things decide the operand order of the three loads in the effect binding loop (0x005A4616, 0x005A4627, 0x005A4639) and
// change nothing else: the vector class of that file (plain std::vector members: 6 rows) and inline stream operators for the
// simple types (direct calls of the stream members: 6 rows). The operators are inferred: the game has them out of line for bool
// (0x005D9FD0) and vectors (0x005DAD50), and Read, matched with direct calls, stays exact when it is written with operators.
#include <vector>
#include <string>
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZOStream : public cIGZUnknown
{
public:
	virtual bool Flush();
	virtual bool SetSint8(signed char value);
	virtual bool SetUint8(uint8_t value);                       // +0x14
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);                     // +0x1c
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);                     // +0x24
	virtual bool SetSint64(__int64 value);
	virtual bool SetUint64(unsigned __int64 value);
	virtual bool SetFloat32(float value);                       // +0x30
	virtual bool SetFloat64(double value);
	virtual bool SetRZCharStr(const char *text);                // +0x38
};

inline cIGZOStream &operator<<(cIGZOStream &stream, uint8_t value) { stream.SetUint8(value); return stream; }
inline cIGZOStream &operator<<(cIGZOStream &stream, uint16_t value) { stream.SetUint16(value); return stream; }
inline cIGZOStream &operator<<(cIGZOStream &stream, uint32_t value) { stream.SetUint32(value); return stream; }
inline cIGZOStream &operator<<(cIGZOStream &stream, float value) { stream.SetFloat32(value); return stream; }
inline cIGZOStream &operator<<(cIGZOStream &stream, const std::string &text) { stream.SetRZCharStr(text.c_str()); return stream; }
cIGZOStream &operator<<(cIGZOStream &stream, const std::vector<float> &curve);                   // 0x005DAD50

// The game's vector takes the fill value of resize() by reference, the build's by value (as in the matched Read).
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
	void resize(size_type count) { resize(count, T()); }
};

class cSC4ParticlesDescription                                  // 0x208 bytes
{
public:
	void AddRef();                                              // 0x005AF940
	void Release();                                             // 0x005B1C80
};
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4ParticlesDescription &description);       // 0x005AFFF0

class cSC4DynamicParticleDescription                            // 0x40 bytes
{
public:
	virtual void vfn_0x00();
	virtual void Release();                                     // +0x04
	virtual void AddRef();                                      // +0x08
};
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4DynamicParticleDescription &description); // 0x00583620

struct cSC4DecalDescription { unsigned char data[0x64]; };
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4DecalDescription &description);           // 0x005A3E00

struct cSC4ShakeDescription                                     // 0x28 bytes
{
	float field_0x00, field_0x04;
	std::vector<float> field_0x08, field_0x14;
	float field_0x20;
	int field_0x24;                                             // a byte in the file
};
inline cIGZOStream &operator<<(cIGZOStream &stream, const cSC4ShakeDescription &description)
{
	stream << description.field_0x00;
	stream << description.field_0x04;
	stream << description.field_0x08;
	stream << description.field_0x14;
	stream << description.field_0x20;
	stream << uint8_t(description.field_0x24);
	return stream;
}

struct cSC4LightDescription { unsigned char data[0x1c]; };
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4LightDescription &description);           // 0x005AB3C0

struct cSC4EffectDescription { unsigned char data[0x38]; };
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4EffectDescription &description);          // 0x005AB590

struct cSC4CameraParams                                         // 0x1c bytes
{
	std::vector<float> field_0x00;
	float field_0x0c, field_0x10, field_0x14, field_0x18;
};
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4CameraParams &params);                    // 0x005AB340

struct cSC4MessageTriggerDescription { unsigned char data[0x10]; };
cIGZOStream &operator<<(cIGZOStream &stream, const cSC4MessageTriggerDescription &description);  // 0x005AB390

class cISC4ComponentDescription
{
public:
	virtual uint32_t GetVersion();
	virtual void *Clone();
	virtual void Read(class cIGZIStream &stream);               // +0x08
	virtual void Write(cIGZOStream &stream);                    // +0x0c
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

struct tIDPair { uint32_t first, second; };
struct tEffectBinding                                           // 0x14 bytes
{
	std::string name;
	tIDPair ids;                                                // +0x0c
};

typedef std::hash_multimap<std::string, int> tNameTable;
template <class T> struct tDescriptionTable                     // 0x20 bytes
{
	tNameTable names;
	cGameVector<T> descriptions;                                // +0x14
};

inline void WriteComponents(cIGZOStream &stream, const cGameVector<cRZAutoRefCount<cISC4ComponentDescription> > &descriptions)
{
	stream << uint32_t(descriptions.size());
	for (uint32_t i = 0; i < descriptions.size(); ++i)
		descriptions[i]->Write(stream);
}

class cISC4EffectsCollection;
class cIGZIStream;
// Base at +0x04 of the resource: its constructor 0x005A4CC0 calls 0x0058C580 there, AddToCollection (0x005A3BC0) passes this + 4.
class cSC4EffectsCollection
{
public:
	virtual void vfn_0x00();                                    // vtable 0x00A9F040; only the vptr matters here

protected:
	tDescriptionTable<cSC4EffectDescription> mEffects;                                          // +0x08
	tDescriptionTable<cRZAutoRefCount<cSC4ParticlesDescription> > mParticles;                   // +0x28
	tDescriptionTable<cRZAutoRefCount<cSC4DynamicParticleDescription> > mDynamicParticles;      // +0x48
	tDescriptionTable<cSC4DecalDescription> mDecals;                                            // +0x68
	tDescriptionTable<cSC4ShakeDescription> mShakes;                                            // +0x88
	tDescriptionTable<cSC4LightDescription> mLights;                                            // +0xa8
	std::vector<tDescriptionTable<cRZAutoRefCount<cISC4ComponentDescription> > > mComponents;   // +0xc8
	uint8_t mHasCameraParams;                                                                   // +0xd4
	cSC4CameraParams mCameraParams;                                                             // +0xd8
	cGameVector<tEffectBinding> mEffectBindings;                                                // +0xf4
	cGameVector<cSC4MessageTriggerDescription> mMessageTriggers;                                // +0x100
};

class cISC4EffectsResource : public cIGZUnknown
{
public:
	virtual void SetName(const char *name);
	virtual const char *Name() const;
	virtual bool AddToCollection(cISC4EffectsCollection *collection);
	virtual bool Write(cIGZOStream &stream);                    // +0x18
	virtual bool Read(cIGZIStream &stream);                     // +0x1c, 0x005A51E0
};

class cSC4EffectsResource : public cISC4EffectsResource, public cSC4EffectsCollection
{
public:
	virtual bool Write(cIGZOStream &stream);
};

#pragma code_seg(".text$005A3FC0")
bool cSC4EffectsResource::Write(cIGZOStream &stream)
{
	uint32_t i;

	stream << uint16_t(4);
	stream << uint16_t(2);
	stream << uint32_t(mParticles.descriptions.size());
	for (i = 0; i < mParticles.descriptions.size(); ++i)
		stream << *mParticles.descriptions[i];

	stream << uint16_t(1);
	stream << uint32_t(mDecals.descriptions.size());
	for (i = 0; i < mDecals.descriptions.size(); ++i)
		stream << mDecals.descriptions[i];

	stream << uint16_t(0);
	stream << uint32_t(mShakes.descriptions.size());
	for (i = 0; i < mShakes.descriptions.size(); ++i)
		stream << mShakes.descriptions[i];

	stream << uint16_t(0);
	stream << uint32_t(mLights.descriptions.size());
	for (i = 0; i < mLights.descriptions.size(); ++i)
		stream << mLights.descriptions[i];

	WriteComponents(stream, mComponents[0].descriptions);
	WriteComponents(stream, mComponents[1].descriptions);
	WriteComponents(stream, mComponents[2].descriptions);
	WriteComponents(stream, mComponents[3].descriptions);
	WriteComponents(stream, mComponents[4].descriptions);
	WriteComponents(stream, mComponents[5].descriptions);

	stream << uint16_t(1);
	stream << uint32_t(mDynamicParticles.descriptions.size());
	for (i = 0; i < mDynamicParticles.descriptions.size(); ++i)
		stream << *mDynamicParticles.descriptions[i];

	stream << uint16_t(2);
	stream << uint32_t(mEffects.descriptions.size());
	for (i = 0; i < mEffects.descriptions.size(); ++i)
		stream << mEffects.descriptions[i];

	for (tNameTable::const_iterator it = mEffects.names.begin(); it != mEffects.names.end(); ++it)
	{
		stream << it->first;
		stream << uint32_t(it->second);
	}
	stream << std::string("end");
	stream << uint32_t(-1);

	stream << mHasCameraParams;
	if (mHasCameraParams)
		stream << mCameraParams;

	stream << uint32_t(mEffectBindings.size());
	for (i = 0; i < mEffectBindings.size(); ++i)
	{
		stream << mEffectBindings[i].name;
		stream << mEffectBindings[i].ids.first;
		stream << mEffectBindings[i].ids.second;
	}

	stream << uint16_t(0);
	stream << uint32_t(mMessageTriggers.size());
	for (i = 0; i < mMessageTriggers.size(); ++i)
		stream << mMessageTriggers[i];

	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
