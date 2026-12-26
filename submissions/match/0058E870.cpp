// cSC4EffectsManager: advances the running screen animation and draws it as a full-screen rectangle.
// Class and member names as in 0x005908A0; the camera and driver members are inferred from their use.
#include <vector>

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(factor * v.x, factor * v.y, factor * v.z); }
struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	float LengthSquared() const { return x * x + y * y; }
};
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(const cS3DVector3 &v, float aw) : x(v.x), y(v.y), z(v.z), w(aw) {}
};
struct cIntRect
{
	int left, top, right, bottom;
	cIntRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

inline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = *(int *)&biased - 0x4b400000;
	if ((float)(result + 1) == value) result = result + 1;
	return result;
}
// codegen-only: __forceinline, expanded in the original; with a plain inline it stays a call (0.348)
__forceinline cS3DVector3 Interpolate(const cS3DVector3 &a, const cS3DVector3 &b, float t) { return (1.0f - t) * a + t * b; }
inline float Interpolate(const float &a, const float &b, float t) { return (b - a) * t + a; }

// value of an evenly spaced curve at a time between 0 and 1
// codegen-only: __forceinline, expanded twice in the original; with a plain inline it stays a call (0.524)
template <class T> __forceinline T EvaluateCurve(const std::vector<T> &values, float time)
{
	unsigned int last = values.size() - 1;
	if (last == 0)
		return values[0];
	float position = last * time;
	unsigned int index = FloorToInt(position);
	float fraction = position - index;
	if (fraction > 0.0f)
		return Interpolate(values[index], values[index + 1], fraction);
	return values[index];
}

struct cScreenAnimation                                         // 0x1c bytes
{
	std::vector<cS3DVector3> colors;                            // +0x00
	std::vector<float> alphas;                                  // +0x0c
	float duration;                                             // +0x18
};
struct cS3DMaterialState
{
	int low, high;
};
class cS3DCamera
{
public:
	cS3DVector3 GetTarget() const { return target; }

	char pad_0x000[0x150];
	float viewScale;                                            // +0x150
	char pad_0x154[0x3dc - 0x154];
	cS3DVector3 target;                                         // +0x3dc
};
class cIGZRenderTarget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetSize(int &width, int &height);              // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void FillRect(const cIntRect &rect, const cS3DVector4 &color, int unused, int count);   // +0xc4
};
class SC4DrawContext
{
public:
	void SetRenderState(const cS3DMaterialState *state);        // 0x007D4530

	char pad_0x00[0x24];
	cS3DCamera *camera;                                         // +0x24
	char pad_0x28[0x34 - 0x28];
	cIGZRenderTarget *target;                                   // +0x34
};
extern const cS3DVector3 gWhite_0058E870;                       // 0x00B0A270 (1, 1, 1)

class cSC4EffectsManager
{
public:
	void DrawScreenAnimation(SC4DrawContext *context, float elapsed);

private:
	char pad_0x000[0xc80];
	int detailLevel;                                            // +0xc80
	char pad_0xc84[0xd28 - 0xc84];
	cScreenAnimation animation;                                 // +0xd28
	float animationTime;                                        // +0xd44
	float animationRate;                                        // +0xd48
	bool animationPositioned;                                   // +0xd4c
	cS3DVector2 animationPosition;                              // +0xd50
	float animationRadius;                                      // +0xd58
	cS3DMaterialState blendState;                               // +0xd5c
	cS3DMaterialState subtractState;                            // +0xd64
};

#pragma code_seg(".text$0058E870")
void cSC4EffectsManager::DrawScreenAnimation(SC4DrawContext *context, float elapsed)
{
	float time = elapsed * animationRate + animationTime;
	animationTime = time;
	if (time > 1.0f)
	{
		animationRate = 0.0f;
		return;
	}
	cS3DVector3 color = EvaluateCurve(animation.colors, time);
	float alpha = EvaluateCurve(animation.alphas, time);
	if (animationPositioned)
	{
		cS3DVector3 center = context->camera->GetTarget();
		cS3DVector2 offset(animationPosition.x - center.x, animationPosition.y - center.z);
		float radius = context->camera->viewScale * animationRadius;
		float falloff = 1.0f - offset.LengthSquared() / (radius * radius);
		if (falloff < 0.0f)
			return;
		for (int level = 4; level > detailLevel; --level)
			falloff *= 0.6f;
		alpha *= falloff;
	}
	cIGZRenderTarget *target = context->target;
	int width, height;
	target->GetSize(width, height);
	cIntRect rect(0, 0, width, height);
	cS3DVector4 fill;
	if (alpha >= 0.0f)
	{
		fill.x = color.x; fill.y = color.y; fill.z = color.z;
		fill.w = std::min(1.0f, alpha);
		context->SetRenderState(&blendState);
	}
	else
	{
		cS3DVector3 difference = (color - gWhite_0058E870) * alpha;
		fill.x = difference.x; fill.y = difference.y; fill.z = difference.z;
		fill.w = -alpha;
		context->SetRenderState(&subtractState);
	}
	target->FillRect(rect, fill, 0, 1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
