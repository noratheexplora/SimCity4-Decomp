// cSC4CameraControl::UpdateCameraPositionParams (0x7CC290; name from the integrated caller at 0x7CDC50; member names inferred).
// One component of a vector: a float with its own assignment (inferred; the binary keeps the by-value copy of the fill
// value on the stack, which a plain float never does; same in 005A8ED0, 005EE360, 005B0FE0).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b4e268;                          // fill value of an unset vector component

struct cS3DVector2
{
	cVectorComponent component[2];
	cS3DVector2() { Fill(DAT_00b4e268); }
	cS3DVector2(float x, float y) { component[0].value = x; component[1].value = y; }
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 2; ++i)
			component[i] = value;
	}
	float &X() { return component[0].value; }
	float &Y() { return component[1].value; }
	float X() const { return component[0].value; }
	float Y() const { return component[1].value; }
	cS3DVector2(const cS3DVector2 &other) { component[0] = other.component[0]; component[1] = other.component[1]; }
	cS3DVector2 &operator=(const cS3DVector2 &other) { component[0] = other.component[0]; component[1] = other.component[1]; return *this; }
	cS3DVector2 &operator+=(const cS3DVector2 &other) { X() += other.X(); Y() += other.Y(); return *this; }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float scale) { return cS3DVector3(a.x * scale, a.y * scale, a.z * scale); }
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.X() + b.X(), a.Y() + b.Y()); }
inline cS3DVector2 operator*(const cS3DVector2 &a, float scale) { cS3DVector2 result(0.0f, 0.0f); result.X() = a.X() * scale; result.Y() = a.Y() * scale; return result; }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct sPlanePosition { cS3DVector2 position, pixels; };
struct cS3DVector4 { float x, y, z, w; };

struct cS3DTransform
{
	float flags;                                               // type unknown
	cS3DVector3 row[3];
};
class cS3DCamera
{
public:
	void SetPosition(const cS3DVector3 *position);
	void SetLookAt(const cS3DVector3 *target, const cS3DVector3 *up);
	void SetPixelOffset(const cS3DVector2 *offset);
	bool Project(const cS3DVector3 *point, cS3DVector3 *screen);
	const cS3DTransform *ViewTransform();
};
extern "C" void __cdecl PointAndVectorToPlaneEquation(const cS3DVector3 *point, const cS3DVector3 *normal, cS3DVector4 *plane);

// float to int through the mantissa of a large float, corrected when the value is a whole number
inline int FloorToInt(float value)
{
	float shifted = (value - 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

class cSC4CameraControl
{
public:
	void UpdateCameraPositionParams();
	void ConvertTarget(cS3DVector3 *target, int rotation);                     // 0x7CBA10
	void GetViewPlanePosition(const cS3DVector3 *point, cS3DVector2 *result);
private:
	char pad_0x00[0x0c];
	cS3DCamera *camera;                                        // +0x0c
	cS3DVector3 targetPlusOffset;                              // +0x10
	cS3DVector3 target;                                        // +0x1c
	char pad_0x28[0x38 - 0x28];
	cS3DVector3 cameraPosition;                                // +0x38
	cS3DVector3 lookAt;                                        // +0x44
	char pad_0x50[0x5c - 0x50];
	cS3DVector3 viewDirection;                                 // +0x5c
	cS3DVector3 viewUp;                                        // +0x68
	cS3DVector3 viewRight;                                     // +0x74
	cS3DVector4 viewPlane;                                     // +0x80
	sPlanePosition planePosition;                              // +0x90
	sPlanePosition previousPlanePosition;                      // +0xa0
	cS3DVector2 pixelOffset;                                    // +0xb0
	char pad_0xb8[0x10c - 0xb8];
	int rotation;                                              // +0x10c
	char pad_0x110[0x138 - 0x110];
	float pixelsPerUnit;                                       // +0x138
	cS3DVector3 cameraOffset;                                  // +0x13c
};
#pragma code_seg(".text$007CC290")
void cSC4CameraControl::UpdateCameraPositionParams()
{
	ConvertTarget(&target, rotation);
	targetPlusOffset = target + cameraOffset;
	cS3DVector3 toLookAt = lookAt - target;
	float t = 0.0f;
	float lengthSquared = cameraOffset.LengthSquared();
	if (lengthSquared > 0.0f)
		t = 1.0f - Dot(toLookAt, cameraOffset) / lengthSquared;
	cameraPosition = cameraOffset * t + lookAt;
	camera->SetPosition(&cameraPosition);
	{
		camera->SetLookAt(&lookAt, &cS3DVector3(0.0f, 1.0f, 0.0f));
		{
			cS3DVector2 noOffset;
			camera->SetPixelOffset(&noOffset);
		}
		cS3DVector3 screen(DAT_00b4e268.value, DAT_00b4e268.value, DAT_00b4e268.value);
		camera->Project(&target, &screen);
		float fractionX = screen.x - (float)FloorToInt(screen.x);
		float fractionY = -(screen.y - (float)FloorToInt(screen.y));
		cS3DVector2 offset(fractionX, fractionY);
		offset += pixelOffset;
		camera->SetPixelOffset(&offset);

		const cS3DVector3 *row = camera->ViewTransform()->row;
		viewDirection = -row[2];
		viewRight = row[0];
		viewUp = row[1];
		PointAndVectorToPlaneEquation(&cameraPosition, &viewDirection, &viewPlane);

		previousPlanePosition.position = planePosition.position;
		previousPlanePosition.pixels = planePosition.pixels;
		GetViewPlanePosition(&cameraPosition, &planePosition.position);
		planePosition.pixels = planePosition.position * pixelsPerUnit + offset;
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
