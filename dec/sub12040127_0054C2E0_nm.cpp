//@@block 0054C2E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_2E0 {
    float x, y, z;
    Vec3_2E0() {}
    Vec3_2E0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_2E0 operator*(float k) const { return Vec3_2E0(x * k, y * k, z * k); }
    Vec3_2E0 &operator-=(const Vec3_2E0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
struct Xform { unsigned char cnt, fl; char pad[2]; float m[9]; Vec3_2E0 t; float s; };
struct Box { float v[6]; Box(); };
struct Model { V4 V1 V1 V1 virtual void getBox(Box*); };
struct VB { V4 V4 V1 virtual void getT(Xform*); virtual void setT(Xform*); };
struct Ob : virtual VB { virtual Model* model(); };
struct Q { V1 V1 virtual void release(); V4 V4 V1 V1 virtual bool on(); };
struct Cfg { virtual void get(unsigned, Q**); V4 V4 V4 virtual bool on(); };
struct R { char p[0x26c]; int a; int b; };
struct O { V16 V16 V16 V4 V4 virtual R* fe0(); };
struct Sim { char p[0x30]; O* m30; };
struct Grid { V16 V1 virtual void f44(int, int, int*, int*); };
struct Lit { char p[0x54]; Vec3_2E0 dir; };
struct Sys { V16 V4 V4 V4 V1 V1 virtual void f78(Model*); };
struct Proc { int m0; bool Light(int, int); };
struct Sub { V4 V1 V1 V1 virtual unsigned kind(); };
extern bool g_b09968;
extern Cfg *g_b43d44;
extern Sim *g_b21d74;
extern Grid *g_b43d0c;
extern Lit *g_b43dd8;
extern Sys *g_b43dd0;
extern int g_b43ddc;
struct S {
    V64 V64 V64 virtual void v300(); virtual void v304();
    Sub sub; char p8[0x38]; int m40; int p44; int m48; char p4c[0xc4];
    Ob** b110; Ob** e114; char p118[0x1a0]; Ob* m2b8; Proc m2bc;
    void Run();
};
#pragma code_seg(".text$0054C2E0")
void S::Run()
{
    if (sub.kind() == 0x496e5783 && sub.kind() == 0x897f7ec2)
        return;
    if (!g_b09968)
        goto off;
    {
        bool found = false;
        if (!g_b43d44->on()) {
            if (m2b8 == 0)
                return;
        off:
            v304();
            return;
        }
        {
            if (m2b8 == 0 && b110 != e114) {
                Q *q = 0;
                g_b43d44->get(0x98f9bf4, &q);
                if (q) {
                    if (g_b21d74 && q->on()) {
                        O *o = g_b21d74->m30;
                        if (o) {
                            R *r = o->fe0();
                            if (r) {
                                int a, b;
                                g_b43d0c->f44(m40, m48, &a, &b);
                                if (r->a == a && r->b == b)
                                    found = true;
                            }
                        }
                    }
                    if (q)
                        q->release();
                    if (found) {
                        if (m2b8 == 0) {
                            v300();
                            return;
                        }
                        goto lit;
                    }
                }
            }
            if (m2b8 == 0)
                return;
        lit:
            if ((unsigned)(e114 - b110) <= 1)
                return;
            Ob *ob = b110[1];
            Xform x;
            x.m[0] = 1.0f; x.m[3] = 0; x.m[6] = 0;
            x.m[1] = 0; x.m[4] = 1.0f; x.m[7] = 0;
            x.m[2] = 0; x.m[5] = 0; x.m[8] = 1.0f;
            x.s = 1.0f;
            x.t.x = 0; x.t.y = 0; x.t.z = 0;
            x.fl = 0;
            x.cnt = 0;
            ob->getT(&x);
            Box box;
            ob->model()->getBox(&box);
            float k = (box.v[4] - box.v[1]) * 1.15f;
            Vec3_2E0 d = g_b43dd8->dir * k;
            x.fl |= 1;
            x.cnt++;
            x.t -= d;
            m2b8->setT(&x);
            Sys *sy = g_b43dd0;
            sy->f78(m2b8->model());
            if (m2bc.m0 != 0)
                m2bc.Light(g_b43ddc, 0);
        }
    }
}
// submitted: wave23-c; model claude-opus-5-5
// fixes-bug: best draft reads uninitialised 'on' and 'gh' (cfg->on() result tested before it is assigned) and relies on volatile; rewritten from asm
// improves: 0054C2E0
