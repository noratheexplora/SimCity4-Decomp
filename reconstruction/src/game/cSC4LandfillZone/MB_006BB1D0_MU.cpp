//@@block 006BB1D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_006BB1D0 { float x, y, z; };
struct Xf_006BB1D0 { char a, b; char p[2]; float m[9]; float tx, ty, tz; float s; };
struct Eff_006BB1D0 { V1 virtual void AddRef(); V4 V4 V1 V1 V1 virtual void f13(int, int); };
struct EffM_006BB1D0 { V4 V1 virtual Eff_006BB1D0* f5(int, void*, void*); };
struct Fx_006BB1D0 { V1 V1 V1 virtual void f3(int); V1 V1 V1 V1 virtual void f8(Xf_006BB1D0*); };
struct FxM_006BB1D0 { V4 V1 V1 V1 virtual char f7(const char*, Fx_006BB1D0**); };
struct City_006BB1D0 { V64 V16 V16 V1 virtual void f97(int, int, float*, float*); };
struct Terr_006BB1D0 { V4 V4 V4 V1 virtual float f13(float, float); };
extern char DAT_00b490b8[], DAT_00b490cc_006BB1D0[];
struct Zone_006BB1D0 { char p0[0xc]; int* m0c; char p10[0x2c]; int m3c; int m40; int m44; Eff_006BB1D0* m48; Eff_006BB1D0* m4c; Fx_006BB1D0* m50; EffM_006BB1D0* m54; FxM_006BB1D0* m58; City_006BB1D0* m5c; Terr_006BB1D0* m60;
  char First(int*); void InitZoneEffects(); };
template <class T> inline T *W_addr_006BB1D0(T &r) { return &r; }
#pragma code_seg(".text$006BB1D0")
void Zone_006BB1D0::InitZoneEffects()
{
    int *r;
    FxM_006BB1D0 *c_285;
    float *a_333;
    {
        Xf_006BB1D0 xf;
        Vec3_006BB1D0 p;
        First(&m3c);
        a_333 = &p.z;
        m5c->f97(m3c, m40, &p.x, a_333);
        p.y = m60->f13(p.x, p.z);
        if (m54 != 0)
        {
            if (!(m48 != 0))
            {
                {
                    Eff_006BB1D0* e = m54->f5(0, DAT_00b490b8, &p);
                    m48 = e;
                    if (e)
                    {
                        e->AddRef();
                        m48->f13(8, 1);
                        m48->f13(0x100, 1);
                    }
                }
            }
            if (m4c == 0)
            {
                Eff_006BB1D0* e = m54->f5(0, DAT_00b490cc_006BB1D0, &p);
                m4c = e;
                if (e)
                {
                    e->AddRef();
                    m4c->f13(8, 1);
                }
            }
        }
        c_285 = m58;
        if (!m50 && c_285)
        {
            Fx_006BB1D0 *fx;
            fx = 0;
            if (m58->f7("flock_of_seagulls", &fx))
            {
                r = m0c;
                m50 = fx;
                m5c->f97((r[0] + r[2]) / 2, (r[1] + r[3]) / 2, &p.x, &p.z);
                xf.ty = p.y = m60->f13(p.x, p.z) + 64.0f;
                *(int*)&xf.tx = *(int*)&p.x;
                *(int*)&xf.tz = *(int*)&p.z;
                *W_addr_006BB1D0(xf.m[0]) = 1.0f;
                xf.m[3] = 0;
                xf.m[6] = 0;
                xf.m[1] = 0;
                xf.m[4] = 1.0f;
                xf.m[7] = 0;
                xf.m[2] = 0;
                xf.m[5] = 0;
                xf.m[8] = 1.0;
                xf.s = 1.0f;
                xf.b = 1;
                xf.a = 1;
                m50->f8(&xf);
                m50->f3(0);
            }
        }
    }
}
#pragma code_seg()


