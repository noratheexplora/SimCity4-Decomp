// Moves the camera with the followed automaton. Called with the elapsed milliseconds: finds the point the camera
// has to look at from the position, the speed and the direction on the screen, and gives the camera a new target
// position and velocity. Class, member and method names are inferred.
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

extern float gOne_00B09978;                 // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 operator/(float s) const { float inverse = gOne_00B09978 / s; return cS3DVector3(x * inverse, y * inverse, z * inverse); }
};

class cISC4Automaton
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 *position);    // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetOrientation(cS3DVector3 *direction);  // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(int flag);                     // +0x7c
};

class cSC4CameraControl
{
public:
	void GetViewportSize(int *width, int *height);           // 0x007CB990
	bool SetViewTargetPosition(const cS3DVector3 &position); // 0x007CD810
	bool SetViewTargetVelocity(const cS3DVector3 &velocity); // 0x007CBC60

	char pad_0x00[0x44];
	cS3DVector3 targetPosition;                 // +0x44
	char pad_0x50[0xb8];
	int zoom;                                   // +0x108
};

class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual cSC4CameraControl *GetCameraControl();      // +0x40
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool LocationIsInBounds(float x, float z);  // +0x2c
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);        // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSeaLevel();                 // +0x74
	virtual float GetWaterAltitude(float x, float z);   // +0x78
};

class cISC4View3DWin
{
public:
	void WorldToView(cS3DVector3 *position);            // 0x007F77D0
	void ViewToScreen(cS3DVector3 *position);           // 0x007F66C0
	void ScreenToWorld(cS3DVector3 *position);          // 0x007F79B0
};

extern cISC4Automaton *gFollowedAutomaton;  // 0x00B21B8C
extern cISC43DRender *g3DRender;            // 0x00B43DD0
extern cISTETerrain *gTerrain;              // 0x00B43CF4
extern cISC4View3DWin *gView;               // 0x00B43DD8
extern float gDefaultCoordinate;            // 0x00B21BA4
extern bool gFollowUpdateRunning;           // 0x00B21B94
extern unsigned int gFollowScrollFlags;     // 0x00B21B90
extern cS3DVector3 gFollowVelocity;         // 0x00B21BA8
extern cS3DVector3 gFollowPosition;         // 0x00B21BB4

// Rounds by adding 1.5 * 2^23 and reading the integer from the mantissa.
inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *(int *)&shifted - 0x4b400000;
}

// codegen-only: __forceinline (plain inline stays a call here).
__forceinline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *(int *)&shifted - 0x4b400000;
	int next = result + 1;
	if ((float)next == value)
		result = next;
	return result;
}

template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
template <class T> inline const T &Min(const T &a, const T &b) { return a < b ? a : b; }

// codegen-only: __forceinline (plain inline stays a call here).
__forceinline float Clamp(float value, float low, float high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}

class cSC4AutomataManager
{
public:
	virtual void UpdateCameraFollow(float milliseconds);
};

#pragma code_seg(".text$00507470")
void cSC4AutomataManager::UpdateCameraFollow(float milliseconds)
{
	float seconds = milliseconds * 0.001f;
	float screenPart[6] = { 0.083333336f, 0.083333336f, 0.083333336f, 0.1f, 0.125f, 0.16666667f };
	if (!gFollowedAutomaton || gFollowedAutomaton->CheckAutomataFlag(0x8000000) || !g3DRender)
		return;
	cSC4CameraControl *camera = g3DRender->GetCameraControl();
	if (!camera)
		return;
	gFollowUpdateRunning = true;

	cS3DVector3 position(gDefaultCoordinate, gDefaultCoordinate, gDefaultCoordinate);
	gFollowedAutomaton->GetPosition(&position);
	cS3DVector3 target(position);
	cS3DVector3 velocity = (position - gFollowPosition) / seconds;
	cS3DVector3 direction(gDefaultCoordinate, gDefaultCoordinate, gDefaultCoordinate);
	gFollowedAutomaton->GetOrientation(&direction);
	cS3DVector3 ahead = direction + position;

	cISTETerrain *terrain = gTerrain;
	bool inBounds = terrain->LocationIsInBounds(position.x, position.z);
	float altitude = inBounds ? terrain->GetAltitude(position.x, position.z) : terrain->GetSeaLevel();
	float waterAltitude = inBounds ? terrain->GetWaterAltitude(position.x, position.z) : terrain->GetSeaLevel();
	cS3DVector3 ground(position.x, Max(altitude, waterAltitude), position.z);

	cISC4View3DWin *view = gView;
	view->WorldToView(&target);
	view->WorldToView(&ahead);
	view->WorldToView(&ground);
	cS3DVector3 heading = target - ahead;
	float inverse = gOne_00B09978 / (float)sqrt(heading.x * heading.x + heading.y * heading.y);
	heading.x *= inverse;
	heading.y *= inverse;

	bool right = heading.x > 0.25f;
	bool left = heading.x < -0.25f;
	bool down = heading.y < -0.25f;
	bool up = heading.y > 0.25f;
	unsigned int oldFlags = gFollowScrollFlags;
	if (!right && !left)
	{
		right = (oldFlags >> 3) & 1;
		left = (oldFlags >> 1) & 1;
	}
	if (!down && !up)
	{
		down = oldFlags & 1;
		up = (oldFlags >> 2) & 1;
	}
	gFollowScrollFlags = 0;

	int width;
	int height;
	camera->GetViewportSize(&width, &height);
	float part = screenPart[FloorToInt((float)camera->zoom)];
	int marginX = RoundToInt(width * part);
	int marginY = RoundToInt(height * part);
	view->ViewToScreen(&target);
	view->ViewToScreen(&ground);
	int heightOnScreen = RoundToInt((float)fabs(target.y - ground.y));
	if (right)
	{
		target.x -= marginX;
		gFollowScrollFlags |= 8;
	}
	else if (left)
	{
		target.x += marginX;
		gFollowScrollFlags |= 2;
	}
	if (down)
	{
		target.y -= marginY;
		if (inBounds)
			target.y += Min(marginY * 2, heightOnScreen);
		gFollowScrollFlags |= 1;
	}
	else if (up)
	{
		target.y += marginY;
		gFollowScrollFlags |= 4;
	}
	view->ScreenToWorld(&target);

	cS3DVector3 oldTarget(camera->targetPosition);
	cS3DVector3 wanted = (target - oldTarget) * 0.825f + velocity;
	float blend = Clamp(seconds * 2.5f, 0.0f, 1.0f);
	cS3DVector3 newVelocity = wanted * blend + gFollowVelocity * (1.0f - blend);
	gFollowVelocity = newVelocity;
	gFollowPosition = position;
	cS3DVector3 newTarget = newVelocity * seconds + oldTarget;
	camera->SetViewTargetPosition(newTarget);
	camera->SetViewTargetVelocity(gFollowVelocity);
	gFollowUpdateRunning = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
