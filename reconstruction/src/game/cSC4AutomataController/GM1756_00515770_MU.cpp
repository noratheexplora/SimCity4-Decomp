#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G200S_00515770_00515770 { V4 V4 V1 V1 V1 virtual void Post(unsigned id, int a, int b, int c, int d); };
struct G200R_00515770_00515770 { char pad[0x18]; G200R_00515770_00515770 *Ctor_00913A5C(int s); unsigned Uniform_009136B1(unsigned n); };
struct G200O_00515770_00515770 { char pad[0x60]; std::vector<unsigned> v; };
struct G200V_00515770_00515770 { float x, y, z; G200V_00515770_00515770(float a, float b, float c) : x(a), y(b), z(c) {} };
extern G200S_00515770_00515770 *DAT_00b43cb8_00515770;
extern float DAT_00b227cc_00515770;
struct G200_00515770_00515770 {
    V4 V4 V1 V1 V1 virtual void GetPos_00515770(G200V_00515770_00515770 *v);
    char pad[0x10 - 4]; G200O_00515770_00515770 *o; char pad2[0x3c - 0x14]; unsigned f3c;
    void Play(bool on);
};
#pragma code_seg(".text$00515770")
void G200_00515770_00515770::Play(bool on)
{
    G200S_00515770_00515770 *s = DAT_00b43cb8_00515770;
    if (s)
    {
        if (on)
        {
            if (o && !o->v.empty())
            {
                G200R_00515770_00515770 rng;
                rng.Ctor_00913A5C(-1);
                f3c = o->v[rng.Uniform_009136B1(o->v.size())];
                G200V_00515770_00515770 p(DAT_00b227cc_00515770, DAT_00b227cc_00515770, DAT_00b227cc_00515770);
                GetPos_00515770(&p);
                s->Post(0xea451903, f3c, (int)this, 0, 0);
                s->Post(0xca45190f, (int)this, (int)p.x, (int)p.y, (int)p.z);
            }
        }
        else if (f3c)
        {
            s->Post(0x6a451908, (int)this, 0, 0, 0);
        }
    }
}
#pragma code_seg()
