//@@block 005140A0
// cSC4Automaton constructor. The member classes follow from the destructor 0x00513E60: smart pointers at +0x98, +0xb0 and
// +0xcc, vectors at +0xb4, +0xc0, +0x110 and +0x1c8, a list at +0x188. Member names are inferred.
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
extern float DAT_00b21ba4;                              // fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b21ba4), y(DAT_00b21ba4), z(DAT_00b21ba4) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const cS3DVector3 DAT_00b09a04;                  // (-1, -2, -3)
// Default speed. Only this constructor reads it (0x514142, 0x5142a3). File-static: the load at 0x514142 stands before the
// store to +0x7c, which cl does only when no pointer can reach the variable; with extern 13 instructions differ.
static float DAT_00b09970 = 0.027777778f;
struct cGZPersistResourceKey
{
	unsigned int type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
struct cIS3DModelInstanceAnimated : virtual cIGZUnknown
{
	virtual void vfn_0x00();
};
// A value that moves from start to target over the duration.
struct cTimedValue
{
	float start, target, duration, elapsed;
	cTimedValue(float value) { duration = elapsed = 0.0f; start = target = value; }
};
struct cScaleAndOffset
{
	cS3DVector3 scale, offset;
	cScaleAndOffset() { scale = cS3DVector3(1.0f, 1.0f, 1.0f); offset = cS3DVector3(0.0f, 0.0f, 0.0f); }
};
struct cModelState { int field[15]; char field_0x3c; cModelState(); };        // 0x00803060
struct cModelSelector { virtual void vfn_0x00(); int field_0x04, field_0x08[3]; cModelSelector(); };   // 0x005E8670

// Base classes, with one virtual function each: the constructor only stores their vtables.
struct cISC4Automaton { virtual void vfn_automaton(); };
struct cISC4Occupant { virtual void vfn_occupant(); };
struct cIGZSerializable { virtual void vfn_serializable(); };
struct cSCPropertyHolder
{
	virtual void vfn_properties();
	int field_0x04[4];
};
struct cSCPropertyHolderPart { virtual void vfn_part(); };                    // vtable at +0x14 of the property holder
struct cPropertyHolderBases : cSCPropertyHolder, cSCPropertyHolderPart
{
	int field_0x18;
};
struct cSC4Occupant : cISC4Occupant, cIGZSerializable, cPropertyHolderBases
{
	unsigned int occupantType;       // +0x24
	unsigned char field_0x28;
	char pad_0x29[3];
	short field_0x2c;
	char field_0x2e;
	unsigned char occupantFlags;     // +0x2f
	int field_0x30;
	cSC4Occupant();                                                           // 0x005E9220
};
struct cIGZMessage2;
struct cIGZMessageTarget2 : cIGZUnknown { virtual bool DoMessage(cIGZMessage2 *message); };   // vtable 0xA81174

struct cSC4Automaton : cISC4Automaton, cSC4Occupant, cIGZMessageTarget2
{
	bool field_0x3c;
	cS3DVector3 position;            // +0x40
	cS3DVector3 destination;         // +0x4c
	cS3DVector3 direction;           // +0x58
	cS3DVector3 field_0x64;
	cS3DVector3 field_0x70;
	float length;                    // +0x7c
	float maximumSpeed;              // +0x80
	unsigned int flags;              // +0x84
	int field_0x88, field_0x8c;
	bool field_0x90;
	int field_0x94;
	cRZAutoRefCount<cIGZUnknown> field_0x98;
	int field_0x9c, field_0xa0;
	cS3DVector3 field_0xa4;
	cRZAutoRefCount<cIGZUnknown> field_0xb0;
	std::vector<void *> states;      // +0xb4
	std::vector<cGZPersistResourceKey> modelKeys;   // +0xc0
	cRZAutoRefCount<cIS3DModelInstanceAnimated> animatedModel;   // +0xcc
	cModelState model;               // +0xd0
	std::vector<void *> models;      // +0x110
	cGZPersistResourceKey modelKey;  // +0x11c
	unsigned int modelInstance;      // +0x128
	cModelState activeModel;         // +0x12c
	int field_0x16c;
	cScaleAndOffset field_0x170;
	std::list<int> field_0x188;
	cModelSelector selector;         // +0x18c
	cTimedValue currentSpeed;        // +0x1a0
	cTimedValue field_0x1b0;
	float collideTime;               // +0x1c0
	int field_0x1c4;
	std::vector<void *> field_0x1c8;
	int field_0x1d4, field_0x1d8;
	bool field_0x1dc;
	int field_0x1e0;
	cSC4Automaton(int unused, cGZPersistResourceKey key);
	bool AddModelResourceKey(const cGZPersistResourceKey &key);   // 0x00510360
	virtual void vfn_automaton();
	virtual void vfn_occupant();
	virtual void vfn_serializable();
	virtual void vfn_properties();
	virtual void vfn_part();
	virtual bool DoMessage(cIGZMessage2 *message);
};

#pragma code_seg(".text$005140A0")
cSC4Automaton::cSC4Automaton(int, cGZPersistResourceKey key)
	: field_0x3c(false), position(DAT_00b09a04), destination(DAT_00b09a04), direction(1.0f, 0.0f, 0.0f),
	  field_0x64(-10000.0f, -10000.0f, -10000.0f), field_0x70(-10000.0f, -10000.0f, -10000.0f),
	  length(0.0f), maximumSpeed(DAT_00b09970), flags(0), field_0x88(0), field_0x8c(0), field_0x90(false),
	  field_0x94(0), field_0x9c(0), field_0xa0(0), modelInstance(0),
	  currentSpeed(DAT_00b09970), field_0x1b0(1.0f), collideTime(0.0f), field_0x1c4(0),
	  field_0x1d4(0), field_0x1d8(0), field_0x1dc(false), field_0x1e0(0)
{
	occupantType = 0x49d57875;
	occupantFlags |= 0x10;
	if (key.instance)
		AddModelResourceKey(key);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
