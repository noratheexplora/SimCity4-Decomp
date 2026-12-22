extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)
extern const float g_one_b098f4_005004A0;
extern const float g_minTurn_b0992c_005004A0;
extern const float g_done_b09930_005004A0;
struct cS3DVector3_005004A0 {
    float x, y, z;
    cS3DVector3_005004A0() {}
    cS3DVector3_005004A0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline void Normalize()
    {
        float inv = g_one_b098f4_005004A0 / (float)sqrt(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
    }
    __forceinline float Dot(const cS3DVector3_005004A0 &o) const { return x * o.x + y * o.y + z * o.z; }
};
__forceinline cS3DVector3_005004A0 Cross_005004A0(const cS3DVector3_005004A0 &a, const cS3DVector3_005004A0 &b)
{
    return cS3DVector3_005004A0(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp_005004A0(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
struct cSC4Airplane_005004A0 {
    char pad_0x000[0x58];
    cS3DVector3_005004A0 forward;        // +0x58
    char pad_0x064[0x1ec - 0x64];
    int state;                  // +0x1ec
    char pad_0x1f0[4];
    float yawRate;              // +0x1f4
    float rollRate;             // +0x1f8
    char pad_0x1fc[0x308 - 0x1fc];
    float maxYawAcceleration;   // +0x308
    char pad_0x30c[0x328 - 0x30c];
    float maxRollAcceleration;  // +0x328
    int AI_TurnToVector(const cS3DVector3_005004A0 &direction, float dt);
};
#pragma code_seg(".text$005004A0")
int cSC4Airplane_005004A0::AI_TurnToVector(const cS3DVector3_005004A0 &direction, float dt)
{
    cS3DVector3_005004A0 target(direction.x, 0.0f, direction.z);
    target.Normalize();
    cS3DVector3_005004A0 heading_005004A0(forward.x, 0.0f, forward.z);
    heading_005004A0.Normalize();
    cS3DVector3_005004A0 turn = Cross_005004A0(target, heading_005004A0);
    float angle = (float)acos(Clamp_005004A0(target.Dot(heading_005004A0), -1.0f, 1.0f));
    if (angle > g_minTurn_b0992c_005004A0)
    {
        float limit = dt * maxYawAcceleration;
        yawRate += Clamp_005004A0(turn.y - yawRate, -limit, limit);
    }
    float roll = turn.y;
    if (state <= 1)
    {
        if (turn.y < -0.2f)
            roll = -0.2f;
        else if (turn.y > 0.2f)
            roll = 0.2f;
    }
    float limit = dt * maxRollAcceleration;
    rollRate += Clamp_005004A0(roll - rollRate, -limit, limit);
    if (angle < g_done_b09930_005004A0)
        return 1;
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
