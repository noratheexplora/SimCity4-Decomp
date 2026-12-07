//@@block 0055C600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tween55_0055C600 { float GetCurrent(); };
struct Params55_0055C600 { char p0[8]; float f08; char p0c[2]; float f10; float f14; char p18[8]; float f20; float f24; float f28; float f2c; float f30; };
struct Tmpl55_0055C600 { Params55_0055C600 *GetPlayerDriveParams(); };
struct Occ55_0055C600 { char p0[0xc]; Tmpl55_0055C600 *tmpl; char p10[0x54]; Params55_0055C600 *params; };
struct Cmd55_0055C600 { char p0[0x28]; float f28; char p2c[0x30]; float f5c; char p60[0x1c]; float f7c; float f80; float f84; float f88; };
struct Auto55_0055C600 { char TranslatePlayerDriveCommands(Cmd55_0055C600 *c, float dt); };
struct Veh55_0055C600 {
    V16 V4 V4 V4 V1 V1 V1 virtual char HasFlag_0055C600(int);
    V16 V16 V1 V1 V1 virtual Occ55_0055C600 *GetOcc_0055C600();
    char p4[0x90]; float f94; char p98[0x108]; Tween55_0055C600 tw;
    char TranslatePlayerDriveCommands(Cmd55_0055C600 *c, float dt);
};
extern const float DAT_00b0a0f4_0055C600;
__forceinline float Clamp55_0055C600(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
#pragma code_seg(".text$0055C600")
char Veh55_0055C600::TranslatePlayerDriveCommands(Cmd55_0055C600 *c, float dt)
{
    float t = dt * 0.001f;
    Occ55_0055C600 *o = GetOcc_0055C600();
    Params55_0055C600 *p = 0;
    if (o)
    {
        p = o->params;
        if (!p)
            p = o->tmpl ? o->tmpl->GetPlayerDriveParams() : 0;
    }
    if (!p)
        return 0;
    float acc = p->f14;
    if ((tw.GetCurrent() > 0.0f && c->f7c >= 0.0f) || (tw.GetCurrent() < 0.0f && c->f80 >= 0.0f))
        acc = p->f10;
    if (c->f7c >= 0.0f)
        c->f28 = acc * t + c->f28;
    else if (c->f80 >= 0.0f)
        c->f28 = c->f28 - acc * t;
    else
        c->f28 = 0.0f;
    float steer;
    if (HasFlag_0055C600(0x2000))
        {
            float r = f94 / p->f08;
            float lo = p->f24;
            steer = (p->f28 - lo) * Clamp55_0055C600(r, 0.0f, 1.0f) + lo;
        }
    else
        steer = p->f2c;
    if (c->f88 >= 0.0f)
        c->f5c = c->f5c - t * steer;
    else if (c->f5c < 0.0f)
    {
        float v = t * p->f30 + c->f5c;
        c->f5c = v;
        if (0.0f < v)
            v = 0.0f;
        c->f5c = v;
    }
    if (c->f84 >= 0.0f)
        c->f5c = steer * t + c->f5c;
    else if (c->f5c > 0.0f)
    {
        float v = c->f5c - t * p->f30;
        c->f5c = v;
        if (0.0f > v)
            v = 0.0f;
        c->f5c = v;
    }
    if (HasFlag_0055C600(0x2000))
        c->f5c = Clamp55_0055C600(c->f5c, -p->f20, p->f20);
    else
        c->f5c = Clamp55_0055C600(c->f5c, -DAT_00b0a0f4_0055C600, DAT_00b0a0f4_0055C600);
    return ((Auto55_0055C600 *)this)->TranslatePlayerDriveCommands(c, dt);
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
