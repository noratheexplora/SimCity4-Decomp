// cS3DModelInstanceAnimatedSprite::UpdateCorners: places the four corners of the sprite quad for the current view and
// rebuilds the bounding box. Class and context as in 007FEA90 (cS3DModelInstanceAnimatedSprite::Draw).
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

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
	void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
};
inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
struct cS3DBox3
{
	cS3DVector3 min, max;
	// an empty box: the minimum is above the maximum
	bool IsEmpty() const { return min.x > max.x; }
	void Reset() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
	// codegen-only: __forceinline (plain leaves calls)
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (!IsEmpty())
		{
			max.x = Max(max.x, point.x);
			min.x = Min(min.x, point.x);
			max.y = Max(max.y, point.y);
			min.y = Min(min.y, point.y);
			max.z = Max(max.z, point.z);
			min.z = Min(min.z, point.z);
		}
		else
		{
			max = point;
			min = point;
		}
	}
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
	cS3DMatrix3 rotation;     // +0x04
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
};
class cS3DCamera
{
public:
	const cS3DTransform &GetTransform() const;                                     // 0x007FF0E0
	void GetViewVolume(float *left, float *right, float *bottom, float *top, float *nearPlane, float *farPlane) const;  // 0x007FF340
};
class cSC4CameraControl
{
public:
	float GetCustomMagnification() const;                                          // 0x007624E0
};
struct sViewParameters
{
	char pad_0x000[0x150];
	float unitsPerPixel;      // +0x150
};
class SC4DrawContext
{
public:
	char pad_0x00[0x08];
	uint32_t viewWidth;                // +0x08
	char pad_0x0c[0x24 - 0x0c];
	sViewParameters *viewParameters;   // +0x24
	char pad_0x28[0x3c - 0x28];
	cS3DCamera *camera;                // +0x3c
	cSC4CameraControl *cameraControl;  // +0x40
};
struct sSpriteFrame                    // size and origin in pixels
{
	uint32_t texture;
	float width, height;      // +0x04
	float originX, originY;   // +0x0c
};
class cS3DModelInstanceAnimatedSprite
{
public:
	void UpdateCorners(SC4DrawContext *context);

	char pad_0x00[0x70];
	cS3DBox3 bounds;          // +0x70
	char pad_0x88[0x94 - 0x88];
	sSpriteFrame *frame;      // +0x94
	char pad_0x98[0x13c - 0x98];
	cS3DVector3 corners[4];   // +0x13c
};

#pragma code_seg(".text$007FE400")
void cS3DModelInstanceAnimatedSprite::UpdateCorners(SC4DrawContext *context)
{
	cS3DCamera *camera = context->camera;
	float magnification = context->cameraControl->GetCustomMagnification();
	float unitsPerPixel;
	if (context->viewParameters)
		unitsPerPixel = context->viewParameters->unitsPerPixel;
	else
	{
		float left, right, bottom, top, nearPlane, farPlane;
		camera->GetViewVolume(&left, &right, &bottom, &top, &nearPlane, &farPlane);
		unitsPerPixel = (right - left) / context->viewWidth;
	}
	const cS3DMatrix3 &view = camera->GetTransform().rotation;
	cS3DVector3 origin;
	cS3DVector3 direction = view.GetColumn(2);
	float height = frame->height - frame->originY;
	float scale = unitsPerPixel / view.m[1][1] * magnification;
	if (height < 0.0f)
		origin.Set(0.0f, 0.0f, 0.0f);
	else
	{
		float distance = scale * height;
		distance /= direction.y;
		origin = direction * distance;
	}
	cS3DVector3 across = view.GetColumn(0) * unitsPerPixel;
	bounds.Reset();
	across *= magnification;
	bounds.Add(cS3DVector3(0.0f, 0.0f, 0.0f));
	cS3DVector3 top(origin.x, scale * frame->originY + origin.y, origin.z);
	cS3DVector3 toLeft = across * frame->originX;
	cS3DVector3 toRight = across * (frame->width - frame->originX);
	corners[0] = top - toLeft;
	bounds.Add(corners[0]);
	corners[3] = toRight + top;
	bounds.Add(corners[3]);
	origin.y -= scale * height;
	corners[1] = origin - toLeft;
	corners[2] = toRight + origin;
	bounds.Add(cS3DVector3(-bounds.max.x, bounds.max.y, -bounds.max.z));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft multiplies by the scale factor before it is assigned (origin.x = column * s with s uninitialised, s computed on the next line); the original (007FE4D9) computes scale * height / direction.y first and then all three products
// improves: 007FE400
