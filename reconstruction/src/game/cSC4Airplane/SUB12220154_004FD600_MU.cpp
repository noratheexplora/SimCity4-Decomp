#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one_b098f4_004FD600;
extern const float g_minTurn_b0992c_004FD600;
extern const float g_done_b09930_004FD600;
struct cS3DVector3_004FD600 {
    float x, y, z;
    cS3DVector3_004FD600() {}
    cS3DVector3_004FD600(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3_004FD600(const cS3DVector3_004FD600 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline void Normalize()
    {
        float inv = g_one_b098f4_004FD600 / (float)sqrt(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
    }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Dot(const cS3DVector3_004FD600 &o) const { return x * o.x + y * o.y + z * o.z; }
};
__forceinline cS3DVector3_004FD600 Cross_004FD600(const cS3DVector3_004FD600 &a, const cS3DVector3_004FD600 &b)
{
    return cS3DVector3_004FD600(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp_004FD600(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
__forceinline cS3DVector3_004FD600 operator-(const cS3DVector3_004FD600 &a, const cS3DVector3_004FD600 &b) { return cS3DVector3_004FD600(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline const float &Min_004FD600(const float &a, const float &b) { return b < a ? b : a; }
struct TurnRate_004FD600 { float value; };
#pragma code_seg(".text$004FD600")
static __declspec(noinline) void StepTurnRate_004FD600(TurnRate_004FD600 *rate, float target, float limit)
{
    float low = -limit;
    float change = target - rate->value;
    float step;
    if (change < low)
        step = low;
    else if (change > limit)
        step = limit;
    else
        step = change;
    rate->value += step;
}
#pragma code_seg()
struct cSC4Airplane_004FD600 {
    char pad_0x000[0x40];
    cS3DVector3_004FD600 position;       // +0x40
    char pad_0x04c[0x58 - 0x4c];
    cS3DVector3_004FD600 forward;        // +0x58
    char pad_0x064[0x1f4 - 0x64];
    TurnRate_004FD600 yawRate;           // +0x1f4
    float rollRate;             // +0x1f8
    char pad_0x1fc[0x234 - 0x1fc];
    cS3DVector3_004FD600 velocity;       // +0x234
    char pad_0x240[0x294 - 0x240];
    float turnSpeed;            // +0x294
    char pad_0x298[0x2fc - 0x298];
    int turnState;              // +0x2fc
    char pad_0x300[0x308 - 0x300];
    float maxYawAcceleration;   // +0x308
    char pad_0x30c[0x328 - 0x30c];
    float maxRollAcceleration;  // +0x328
    int AI_FollowRay_004FD600(const cS3DVector3_004FD600 &origin, const cS3DVector3_004FD600 &direction, float dt);
    bool AI_FollowVectorAndTurn(const cS3DVector3_004FD600 &direction, const cS3DVector3_004FD600 &corner, const cS3DVector3_004FD600 &exitDirection, float dt);
};
#pragma code_seg(".text$00500D50")
bool cSC4Airplane_004FD600::AI_FollowVectorAndTurn(const cS3DVector3_004FD600 &direction, const cS3DVector3_004FD600 &corner, const cS3DVector3_004FD600 &exitDirection, float dt)
{
    cS3DVector3_004FD600 entry(direction.x, 0.0f, direction.z);
    entry.Normalize();
    cS3DVector3_004FD600 target(corner);
    target.y = 0.0f;
    cS3DVector3_004FD600 speed_004FD600(velocity);
    speed_004FD600.y = 0.0f;
    cS3DVector3_004FD600 place(position);
    place.y = 0.0f;
    cS3DVector3_004FD600 exit(exitDirection.x, 0.0f, exitDirection.z);
    exit.Normalize();
    cS3DVector3_004FD600 heading_004FD600(forward.x, 0.0f, forward.z);
    heading_004FD600.Normalize();
    bool done = false;
    if (turnState == 0)
    {
        float turnAngle = (float)acos(Clamp_004FD600(entry.Dot(exit), -1.0f, 1.0f));
        const float maxTime = 5.0f;
        float timeToCorner = heading_004FD600.Dot(target - place) / speed_004FD600.Length();
        float timeToTurn = turnAngle / turnSpeed * 2.0f;
        if (timeToCorner < Min_004FD600(timeToTurn, maxTime))
            turnState = 1;
        else
            AI_FollowRay_004FD600(corner, direction, dt);
    }
    if (turnState == 1)
    {
        cS3DVector3_004FD600 turn = Cross_004FD600(exit, heading_004FD600);
        float angle = (float)acos(Clamp_004FD600(exit.Dot(heading_004FD600), -1.0f, 1.0f));
        if (angle > g_minTurn_b0992c_004FD600)
            StepTurnRate_004FD600(&yawRate, turn.y, dt * maxYawAcceleration);
        float limit = dt * maxRollAcceleration;
        rollRate += Clamp_004FD600(turn.y - rollRate, -limit, limit);
        if (angle < g_done_b09930_004FD600)
        {
            turnState = 2;
            done = true;
        }
    }
    if (turnState == 2)
    {
        AI_FollowRay_004FD600(corner, exitDirection, dt);
        return true;
    }
    return done;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
