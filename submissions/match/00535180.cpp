//@@block 00535180
extern const float g_one_b09b34;
struct DVec
{
    float x, y, z;
    DVec() {}
    DVec(float a, float b, float c) : x(a), y(b), z(c) {}
    DVec &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
struct DXf { unsigned char b0, b1; char pad[2]; float m[9]; float t[3]; float s; };
struct DModel { char p[0x24]; DXf xf; };
struct DDesc { char p0[0xc]; float maxRoll; char p10[4]; float maxPitch; char p18[4]; float k1c; char p20[4]; float k24; };
struct DBody {
    DDesc* desc; char p4[0x94 - 4]; DModel* model; char p98[0xd0 - 0x98]; float vx, vy, vz;
    char pdc[0x104 - 0xdc]; float out104; char p108[4]; float out10c; char p110[0x1c8 - 0x110]; float k1c8;
};
struct DHeli { char p0[0x254]; DBody* body; float* controls; void AI_ControlMaintainPositionXZ(float dt); };
inline float Clamp(float v, float lo, float hi) { return (v < lo) ? lo : ((v > hi) ? hi : v); }
// One control step: from moves toward to, by at most limit.
inline float Step(float from, float to, float limit) { return Clamp(to - from, -limit, limit) + from; }
#pragma code_seg(".text$00535180")
void DHeli::AI_ControlMaintainPositionXZ(float dt)
{
    DBody* state = body;
    float* current = controls;
    DVec velocity(state->vx * 0.3f, 0.0f, state->vz * 0.3f);
    DXf& xf = state->model->xf;
    DVec local(velocity.x * xf.m[0] + velocity.y * xf.m[3] + velocity.z * xf.m[6],
        velocity.x * xf.m[1] + velocity.y * xf.m[4] + velocity.z * xf.m[7],
        velocity.x * xf.m[2] + velocity.y * xf.m[5] + velocity.z * xf.m[8]);
    float inv = g_one_b09b34 / xf.s;
    local *= inv;
    float roll = current[0];
    roll = Step(roll, local.x * 10.0f, dt * 100.0f);
    float pitch = -current[1];
    pitch = Step(pitch, local.z * -10.0f, dt * 100.0f);
    float stick = current[3];
    float newStick = Step(stick, 0.0f, dt * 100.0f);
    controls[0] = roll;
    controls[1] = -pitch;
    controls[3] = newStick;
    DDesc* desc = body->desc;
    body->out10c = Clamp(body->k1c8 * desc->k1c * pitch * 0.025f, -desc->maxPitch, desc->maxPitch);
    body->out104 = Clamp(roll * desc->k24 * 0.025f, -desc->maxRoll, desc->maxRoll);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
