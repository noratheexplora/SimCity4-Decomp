// cS3DModelInstanceAnimatedSprite::Draw: refreshes the sprite's texture frame and corners when the view or the
// transform changed, then draws the sprite as one quad.
#include <math.h>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
#pragma intrinsic(asin, atan2)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 operator+(const cS3DVector3 &other) const
	{
		return cS3DVector3(x + other.x, y + other.y, z + other.z);
	}
};
struct cS3DColor { float r, g, b, a; };
struct cS3DMaterialState;
class cIS3DModelInstance;

class SC4DrawContext
{
public:
	void ResetModelViewTransform();                                               // 0x007D2D20
	void SetModelShade(cIS3DModelInstance *instance, const cS3DColor *shade);     // 0x007D31E0
	void SetSelfLitShade(const cS3DColor *shade);                                 // 0x007D31B0
	void SetRenderState(const cS3DMaterialState *state);                          // 0x007D4530
	void SetTransparency(float alpha);                                            // 0x007D2A20
	void SetAlphaFunc(int function, float reference);                             // 0x007D2F50
	void SetTexture(uint32_t texture, int stage);                                 // 0x007D4070
	void DrawPrims(int type, int format, int count, const void *vertices);        // 0x007D2990
	void ResetShade();                                                            // 0x007D3290
	void ResetTransparency();                                                     // 0x007D2A30

	char pad_0x00[0x14];
	int zoom;            // +0x14
	int rotation;        // +0x18
};

class cIS3DModelInstance
{
public:
	virtual uint32_t Draw(SC4DrawContext *context, bool skip) = 0;
};

struct cS3DMatrix3
{
	float m[3][3];
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
};
struct cS3DTransform
{
	uint8_t revision;
	uint8_t flags;
	cS3DMatrix3 rotation;   // +0x04
	cS3DVector3 position;   // +0x28
	float scale;            // +0x34
};
struct sSpriteVertex      // as in the matched constructor 007FDCB0, 0x18 bytes
{
	float x, y, z;
	uint32_t color;
	float u, v;
};
struct sSpriteFrame       // size and origin in pixels
{
	uint32_t texture;
	float width, height;      // +0x04
	float originX, originY;   // +0x0c
};
struct sTextureTable { uint32_t *textures; };

class cS3DModelInstanceAnimatedSprite : public virtual cIS3DModelInstance
{
public:
	cS3DModelInstanceAnimatedSprite();
	virtual ~cS3DModelInstanceAnimatedSprite();
	virtual uint32_t Draw(SC4DrawContext *context, bool skip);

private:
	bool GetTextureData(float pitch, float yaw, uint32_t state, uint32_t zoom, uint32_t rotation, uint32_t mirrored,
		uint32_t unused, sSpriteFrame *frame);          // 0x007FE390
	void UpdateCorners(SC4DrawContext *context);   // 0x007FE400

	char pad_0x08[0x20 - 8];
	uint8_t flags;                    // +0x20: 2 = transparent, 4 = self lit
	cS3DColor shade;                  // +0x24
	uint32_t field_0x34;
	cS3DTransform transform;       // +0x38
	cS3DVector3 boundsMin, boundsMax;   // +0x70
	uint8_t zoom;                     // +0x88
	uint8_t rotation;                 // +0x89
	uint32_t materialState[2];        // +0x8c (TODO(layout): cS3DMaterialState)
	sSpriteFrame *frame;               // +0x94
	uint32_t field_0x98;
	bool textureDirty;                // +0x9c
	bool viewChanged;                 // +0x9d
	uint8_t transformRevision;        // +0x9e
	uint8_t mirrored;                 // +0x9f
	char pad_0xa0[0xc4 - 0xa0];
	sTextureTable *textureTable;      // +0xc4
	char pad_0xc8[0xdc - 0xc8];
	sSpriteVertex vertices[4];        // +0xdc
	cS3DVector3 corners[4];           // +0x13c
};

#pragma code_seg(".text$007FEA90")
uint32_t cS3DModelInstanceAnimatedSprite::Draw(SC4DrawContext *context, bool skip)
{
	if (!skip && context->zoom >= 2)
	{
		if (!viewChanged)
			viewChanged = context->zoom != zoom || context->rotation != rotation;
		if (viewChanged || textureDirty)
		{
			zoom = context->zoom;
			rotation = context->rotation;
			cS3DVector3 direction = transform.rotation.GetColumn(2);
			GetTextureData(asin(direction.y), atan2(direction.z, direction.x), 0, zoom, rotation, mirrored, 0, frame);
			if (viewChanged)
				UpdateCorners(context);
			textureDirty = false;
		}
		if (viewChanged || transformRevision != transform.revision)
		{
			cS3DVector3 position = transform.position;
			for (int i = 0; i < 4; ++i)
			{
				// the sum is a vector of its own at [esp+0x14]: its z is stored there and read back (0x007FEBCA)
				cS3DVector3 corner = position + corners[i];
				vertices[i].x = corner.x;
				vertices[i].y = corner.y;
				vertices[i].z = corner.z;
			}
			transformRevision = transform.revision;
			viewChanged = false;
		}
		context->ResetModelViewTransform();
		if (!(flags & 4))
			context->SetModelShade(this, &shade);
		else
			context->SetSelfLitShade(&shade);
		context->SetRenderState(reinterpret_cast<const cS3DMaterialState *>(materialState));
		if (flags & 2)
		{
			context->SetTransparency(shade.a);
			context->SetAlphaFunc(4, shade.a * 0.5);
		}
		context->SetTexture(textureTable->textures[frame->texture], 0);
		context->DrawPrims(2, 10, 4, vertices);
		context->ResetShade();
		context->ResetTransparency();
	}
	return 1;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
