struct G57F_V2_0057FCE0 { float x, z; };
struct G57F_V3_0057FCE0 { float x, y, z; };
struct G57F_Xf_0057FCE0 {
    unsigned char cnt; unsigned char flags; float m[9]; G57F_V3_0057FCE0 pos; float s;
    __forceinline G57F_Xf_0057FCE0() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; pos.x = 0.0f; pos.y = 0.0f; pos.z = 0.0f; flags = 0; cnt = 0;
    }
};
struct G57F_Fx_0057FCE0 { virtual void v0_0057FCE0(); virtual void v1_0057FCE0(); virtual void Release(); virtual void Start(int); virtual void v4(); virtual void v5_0057FCE0(); virtual void v6_0057FCE0(); virtual void v7_0057FCE0(); virtual void SetXform(G57F_Xf_0057FCE0*); virtual void v9_0057FCE0(); virtual void Bind(unsigned, void*); };
struct G57F_Mgr_0057FCE0 { virtual void a0_0057FCE0(); virtual void a1_0057FCE0(); virtual void a2(); virtual void a3_0057FCE0(); virtual void a4_0057FCE0(); virtual void a5_0057FCE0(); virtual void a6_0057FCE0(); virtual bool Create(unsigned, G57F_Fx_0057FCE0**); };
struct G57F_Alt_0057FCE0 {
    virtual void a0_0057FCE0(); virtual void a1_0057FCE0(); virtual void a2(); virtual void a3_0057FCE0(); virtual void a4_0057FCE0(); virtual void a5_0057FCE0(); virtual void a6_0057FCE0();
    virtual void a7_0057FCE0(); virtual void a8(); virtual void a9_0057FCE0(); virtual void a10_0057FCE0(); virtual void a11_0057FCE0(); virtual void a12_0057FCE0();
    virtual float GetAlt(float, float);
};
struct P3c_57F_0057FCE0 { float x, y, z; __forceinline P3c_57F_0057FCE0(const G57F_V2_0057FCE0 *v) : x(v->x), z(v->z) {} };
struct G57F_Quake_0057FCE0 { char pad[0x2c]; G57F_Alt_0057FCE0* m1c; G57F_Mgr_0057FCE0* m20; void CreateFx(unsigned, const G57F_V2_0057FCE0*, bool, G57F_Fx_0057FCE0**); };
#pragma code_seg(".text$0057FCE0")
void G57F_Quake_0057FCE0::CreateFx(unsigned id, const G57F_V2_0057FCE0* pt, bool keep, G57F_Fx_0057FCE0** out)
{
    *out = 0;
    if (m20->Create(id, out))
    {
        G57F_Xf_0057FCE0 xf;
        (*out)->Bind(0xca493c1d, this);
        P3c_57F_0057FCE0 p(pt);
        xf.pos.y = m1c->GetAlt(p.x, p.z);
        xf.pos.x = p.x;
        xf.pos.z = p.z;

        xf.flags |= 1;
        xf.cnt++;
        (*out)->SetXform(&xf);
        (*out)->Start(0);
        if (!keep)
        {
            (*out)->Release();
            *out = 0;
        }
    }
}
#pragma code_seg()
