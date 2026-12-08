#include <map>
struct V3_749310 { float x, y, z; };
struct Xf_749310 { unsigned char ver; unsigned char flags; float m[3][3]; float t[3]; float s; };
struct IProp_749310 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void S3(int); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void SetXf(const Xf_749310 *); };
struct IFac_749310 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual bool Create(unsigned, unsigned, IProp_749310 **); };
struct Info_749310 { char pad[0x28]; unsigned char m28; char p2[3]; unsigned m2c; char p3[8]; unsigned m38; unsigned m3c; };
struct Obj_749310 { char pad[0x14]; unsigned char m14; char p2[0xb]; Info_749310 *m20; };
struct cRZRandom_749310 { double RandomDoubleRangeUniform(double, double); };
extern cRZRandom_749310 g_b4bc78_749310;
struct cSTEFlora_749310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual float Height(float, float);
    char pad[0x34]; unsigned m38; char p2[0x14]; float m50; float m54; char p3[0x24]; float m7c; char p4[0x7c];
    IFac_749310 *mfc; char p5[0xd4]; std::map<unsigned, unsigned> m1d4;
    bool Spawn(unsigned, Obj_749310 *);
};
#pragma code_seg(".text$00749310")
bool cSTEFlora_749310::Spawn(unsigned idx, Obj_749310 *o)
{
    if (!o->m20 || o->m14 == o->m20->m28)
        return false;
    {
        struct { unsigned x, z; } c;
        c.x = idx % m38;
        c.z = idx / m38;
        unsigned key = m38 * c.z + c.x;
        unsigned x = c.x, z = c.z;
        unsigned *cnt;
        std::map<unsigned, unsigned>::iterator it = m1d4.find(key);
        if (it != m1d4.end()) cnt = &(*it).second;
        else cnt = &(*m1d4.insert(std::pair<const unsigned, unsigned>(key, 0)).first).second;
        if (*cnt <= o->m20->m2c) {
            IProp_749310 *p;
            if (mfc->Create(o->m20->m38, o->m20->m3c, &p)) {
                float x0 = (float)(int)x * 16.0f;
                ++*cnt;
                Xf_749310 xf;
                xf.m[0][0] = 1.0f; xf.m[1][0] = 0.0f; xf.m[2][0] = 0.0f;
                xf.m[0][1] = 0.0f; xf.m[1][1] = 1.0f; xf.m[2][1] = 0.0f;
                xf.m[0][2] = 0.0f; xf.m[1][2] = 0.0f; xf.m[2][2] = 1.0f;
                xf.s = 1.0f;
                xf.t[0] = 0.0f; xf.t[1] = 0.0f; xf.t[2] = 0.0f;
                xf.flags = 0; xf.ver = 0;
                float z0 = (float)(int)z * 16.0f;
                float x1 = x0 + 16.0f;
                float z1 = z0 + 16.0f;
                if (x1 > m50) x1 = m50;
                if (z1 > m54) z1 = m54;
                V3_749310 pos;
                pos.x = (float)g_b4bc78_749310.RandomDoubleRangeUniform(x0, x1);
                pos.z = (float)g_b4bc78_749310.RandomDoubleRangeUniform(z0, z1);
                pos.y = Height(pos.x, pos.z);
                if (pos.y < m7c) pos.y = m7c;
                xf.t[0] = pos.x; xf.t[1] = pos.y; xf.t[2] = pos.z;
                xf.flags |= 1; ++xf.ver;
                p->SetXf(&xf);
                p->S3(0);
                p->Release();
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: draft5-b; model claude-opus-5-5
// improves: 00749310
