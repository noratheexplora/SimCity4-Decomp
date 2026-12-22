// cS3DModelInstanceAnimatedSprite::Draw: refreshes the sprite's texture frame and corners when the view or the
// transform changed, then draws the sprite as one quad.
#include <math.h>
#include "gzcom.h"
#pragma intrinsic(asin, atan2)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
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

struct sSpriteTransform
{
	uint8_t revision;
	float rotation[3][3];   // +0x04
	cS3DVector3 position;   // +0x28
	cS3DVector3 GetPosition() const { return position; }
	cS3DVector3 GetDirection() const { return cS3DVector3(rotation[0][2], rotation[1][2], rotation[2][2]); }
};
struct sSpriteVertex      // 0x18 bytes
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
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
		uint32_t unused, uint32_t *frame);          // 0x007FE390
	void UpdateCorners(SC4DrawContext *context);   // 0x007FE400

	char pad_0x08[0x20 - 8];
	uint8_t flags;                    // +0x20: 2 = transparent, 4 = self lit
	cS3DColor shade;                  // +0x24
	uint32_t field_0x34;
	sSpriteTransform transform;       // +0x38
	char pad_0x6c[0x88 - 0x6c];
	uint8_t zoom;                     // +0x88
	uint8_t rotation;                 // +0x89
	uint32_t materialState[2];        // +0x8c (TODO(layout): cS3DMaterialState)
	uint32_t *frame;                  // +0x94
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
			cS3DVector3 direction = transform.GetDirection();
			GetTextureData(asin(direction.y), atan2(direction.z, direction.x), 0, zoom, rotation, mirrored, 0, frame);
			if (viewChanged)
				UpdateCorners(context);
			textureDirty = false;
		}
		if (viewChanged || transformRevision != transform.revision)
		{
			cS3DVector3 position = transform.GetPosition();
			vertices[0].position = position + corners[0];
			vertices[1].position = position + corners[1];
			vertices[2].position = position + corners[2];
			vertices[3].position = position + corners[3];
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
		context->SetTexture(textureTable->textures[*frame], 0);
		context->DrawPrims(2, 10, 4, vertices);
		context->ResetShade();
		context->ResetTransparency();
	}
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FEA90
