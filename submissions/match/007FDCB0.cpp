#include <string.h>
#pragma intrinsic(memset)
// cS3DModelInstanceAnimatedSprite::cS3DModelInstanceAnimatedSprite: a model instance that shows an animated, camera
// facing sprite. Members as in UpdateCorners (007FE400); transform and default values as in the integrated constructor
// 00802950 of the other model instance class.
extern float DAT_00b4e65c;   // the default value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e65c), y(DAT_00b4e65c), z(DAT_00b4e65c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline, tested alone as a plain constructor: cl calls it (0.200), the original expands it
	__forceinline cS3DMatrix3() {}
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
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;   // +0x04
	cS3DVector3 position;   // +0x28
	float scale;            // +0x34
	// codegen-only: __forceinline, tested alone as a plain constructor: cl calls it (0.165), the original expands it
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
};
struct cS3DBox3
{
	cS3DVector3 min, max;
	cS3DBox3() : min(0.0f, 0.0f, 0.0f), max(1.0f, 1.0f, 1.0f) {}
};
struct sSpriteFrame         // size and origin in pixels
{
	unsigned int texture;
	float width, height;    // +0x04
	float originX, originY; // +0x0c
};
struct sSpriteVertex
{
	float x, y, z;
	unsigned char blue, green, red, alpha;   // +0x0c
	float u, v;
};
class cSC4PackedRenderState
{
public:
	cSC4PackedRenderState() : state(0), mask(0) {}
	void Set(bool a, bool b, bool c, bool d, bool e, int mode, bool g, int h, int i, int j, int k, float l, int m, int n);   // 0x007D2B50
	unsigned int state, mask;
};
struct sPoolNode            // 8 bytes, taken from the pool below
{
	int field_0x00;
	int field_0x04;
};
class cNodePool
{
public:
	virtual void vfn_0x00();
	struct sChunk
	{
		sChunk *next, *previous;
		void *freeList;     // +0x08
		int usedCount;      // +0x0c
	};
	sChunk *current;        // +0x04
	sChunk *full;           // +0x08
	void *UseNextChunk();   // 0x0090CF9A
	void *Allocate()
	{
		void *node = current->freeList;
		if (!node)
			node = UseNextChunk();
		current->freeList = *static_cast<void **>(node);
		++current->usedCount;
		return node;
	}
};
extern cNodePool DAT_00b0e33c;
void *AllocateMemory(unsigned int size);     // 0x005E55E0

class cIS3DModelInstance    // the virtual base, vtable 0x00AA1F38 while it is constructed
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0; virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0; virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
};
class cS3DModelInstanceAnimated : public virtual cIS3DModelInstance
{
public:
	virtual void anim_0x00() = 0; virtual void anim_0x04() = 0; virtual void anim_0x08() = 0; virtual void anim_0x0c() = 0;
	virtual void anim_0x10() = 0; virtual void anim_0x14() = 0; virtual void anim_0x18() = 0; virtual void anim_0x1c() = 0;
	virtual void anim_0x20() = 0;
	virtual void SetSubRange() = 0; virtual void SetFrame() = 0; virtual void GetCurrentFrame() = 0;
	virtual void GetFrameCount() = 0; virtual void Step() = 0; virtual void SetSpeed() = 0;
	virtual void Advance() = 0; virtual void SetAnimMode() = 0; virtual void GetModelAnimHeader() = 0;
};
class cS3DModelInstanceBasic : public virtual cIS3DModelInstance
{
public:
	cS3DModelInstanceBasic();        // 0x00801CF0
	virtual void basic_0x00();

	int field_0x08, field_0x0c;
	short field_0x10;
	int type;                        // +0x14
	bool field_0x18, field_0x19;
	float color[3];                  // +0x1c
	float opacity;                   // +0x28
};
class cS3DModelInstanceAnimatedSprite : public cS3DModelInstanceAnimated, public cS3DModelInstanceBasic
{
public:
	cS3DModelInstanceAnimatedSprite();   // 0x007FDCB0
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void anim_0x00(); virtual void anim_0x04(); virtual void anim_0x08(); virtual void anim_0x0c();
	virtual void anim_0x10(); virtual void anim_0x14(); virtual void anim_0x18(); virtual void anim_0x1c();
	virtual void anim_0x20();
	virtual void SetSubRange(); virtual void SetFrame(); virtual void GetCurrentFrame();
	virtual void GetFrameCount(); virtual void Step(); virtual void SetSpeed();
	virtual void Advance(); virtual void SetAnimMode(); virtual void GetModelAnimHeader();
	virtual void basic_0x00();

private:
	int field_0x34;
	cS3DTransform transform;         // +0x38
	cS3DBox3 bounds;                 // +0x70
	unsigned char field_0x88;
	unsigned char field_0x89;
	cSC4PackedRenderState renderState;   // +0x8c
	sSpriteFrame *frame;             // +0x94
	int field_0x98;
	bool field_0x9c;
	bool field_0x9d;
	unsigned char field_0x9e;
	bool field_0x9f;
	float field_0xa0;
	int field_0xa4;
	unsigned char field_0xa8;
	unsigned char field_0xa9;
	bool field_0xaa;
	int field_0xac;
	char pad_0xb0[0xc4 - 0xb0];      // not set here
	int field_0xc4;
	sPoolNode *nodes[5];             // +0xc8
	sSpriteVertex vertices[4];       // +0xdc
	cS3DVector3 corners[4];          // +0x13c
};

#pragma code_seg(".text$007FDCB0")
cS3DModelInstanceAnimatedSprite::cS3DModelInstanceAnimatedSprite()
	: field_0x34(0), field_0x88(0xff), field_0x89(0xff), frame(0), field_0x98(0), field_0x9c(true), field_0x9d(true),
	  field_0x9e(0xff), field_0x9f(false), field_0xa0(0.001f), field_0xa4(0), field_0xa8(3), field_0xa9(1), field_0xaa(false),
	  field_0xac(0), field_0xc4(0)
{
	type = 1;
	for (int i = 0; i < 5; ++i)
	{
		sPoolNode *node = static_cast<sPoolNode *>(DAT_00b0e33c.Allocate());
		node->field_0x00 = 0;
		node->field_0x04 = 0;
		nodes[i] = node;
	}
	frame = static_cast<sSpriteFrame *>(AllocateMemory(sizeof(sSpriteFrame)));
	memset(frame, 0, sizeof(sSpriteFrame));
	memset(vertices, 0, sizeof(vertices));
	for (int j = 0; j < 4; ++j)
	{
		vertices[j].alpha = 0xff;
		vertices[j].red = 0xff;
		vertices[j].green = 0xff;
		vertices[j].blue = 0xff;
	}
	renderState.Set(true, true, true, true, true, 1, false, 3, 4, 5, 4, 0.5f, 1, -1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
