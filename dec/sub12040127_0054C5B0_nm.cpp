//@@block 0054C5B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Xf54 {
    unsigned char cnt, fl; char pad[2]; float m[9]; float t[3]; float s;
    __forceinline Xf54()
    {
        m[0] = 1.0f; m[3] = 0; m[6] = 0;
        m[1] = 0; m[4] = 1.0f; m[7] = 0;
        m[2] = 0; m[5] = 0; m[8] = 1.0f;
        s = 1.0f;
        t[0] = 0; t[1] = 0; t[2] = 0;
        fl = 0; cnt = 0;
    }
};
struct Box54 { float v[6]; Box54(); };
struct Model54 { V4 V1 V1 V1 virtual void GetBox(Box54*); };
struct VB54 { V4 V4 V1 virtual void GetT(Xf54*); virtual void SetT(Xf54*); };
struct Ob54 : virtual VB54 { virtual Model54* GetModel(); };
struct Q54 { V1 V1 virtual void Release(); V4 V4 V1 V1 virtual bool On(); };
struct Cfg54 { virtual bool Get(unsigned, Q54**); V4 V4 V4 virtual bool On(); };
struct R54 { char p[0x26c]; int a; int b; };
struct O54 { V16 V16 V16 V4 V4 virtual R54* Fe0(); };
struct Sim54 { char p[0x30]; O54* m30; };
struct Grid54 { V16 V1 virtual void F44(int, int, int*, int*); };
struct Lit54 { char p[0x54]; float x, y, z; };
struct Sys54 { V16 V4 V4 V4 V1 V1 virtual void F78(Model54*); };
struct Proc54 { int m0; void Light(int, int); };
struct Prim54 { V64 V64 V64 V1 V1 V1 virtual void V30c(); virtual void V310(); };
struct Sub54 { V4 V1 V1 V1 virtual unsigned Kind(); };
extern char g_b09968;
extern Cfg54* g_b43d44;
extern Sim54* g_b21d74;
extern Grid54* g_b43d0c;
extern Lit54* g_b43dd8;
extern Sys54* g_b43dd0;
extern int g_b43ddc;
extern const float g_a9b7f0;
struct S54 : Prim54, Sub54 {
    char p8[0x38]; int m40; int p44; int m48; char p4c[0xc4];
    Ob54** b110; Ob54** e114; char p118[0x1e4]; Ob54* m2fc; Proc54 m300;
    void Run();
};
#pragma code_seg(".text$0054C5B0")
void S54::Run()
{
    if (Kind() == 0x496e5783 && Kind() == 0x897f7ec2)
        return;
    if (g_b09968)
    {
        bool found = false;
        if (!g_b43d44->On())
        {
            if (!m2fc)
                return;
        }
        else
        {
            if (!m2fc && b110 != e114)
            {
                Q54* q = 0;
                g_b43d44->Get(0x98f9bf4, &q);
                if (q)
                {
                    if (g_b21d74 && q->On())
                    {
                        O54* o = g_b21d74->m30;
                        if (o)
                        {
                            R54* r = o->Fe0();
                            if (r)
                            {
                                int a, b;
                                g_b43d0c->F44(m40, m48, &a, &b);
                                if (r->a == a && r->b == b)
                                    found = true;
                            }
                        }
                    }
                    if (q)
                        q->Release();
                    if (found)
                    {
                        if (!m2fc)
                        {
                            V30c();
                            return;
                        }
                        goto lit;
                    }
                }
            }
            if (!m2fc)
                return;
        lit:
            if ((unsigned)(e114 - b110) > 1)
            {
                Ob54* ob = b110[2];
                Xf54 x;
                ob->GetT(&x);
                Box54 box;
                ob->GetModel()->GetBox(&box);
                float k = (box.v[4] - box.v[1]) * g_a9b7f0;
                Lit54* L = g_b43dd8;
                float dx = k * L->x;
                float dy = k * L->y;
                float dz = k * L->z;
                x.fl |= 1;
                x.cnt++;
                x.t[0] -= dx;
                x.t[1] -= dy;
                x.t[2] -= dz;
                m2fc->SetT(&x);
                g_b43dd0->F78(m2fc->GetModel());
                if (m300.m0)
                    m300.Light(g_b43ddc, 0);
            }
            return;
        }
    }
    V310();
}
#pragma code_seg()
// submitted: wave23-a; model claude-opus-5-5
// improves: 0054C5B0
