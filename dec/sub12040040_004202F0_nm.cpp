//@@block 004202F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V32 V8 V8 V8 V8
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IRc { int x0, y0, x1, y1; };
struct IV3 {
    float x, y, z;
    IV3() {}
    IV3(float a, float b, float c) : x(a), y(b), z(c) {}
};
static __forceinline IV3 operator*(const IV3 &v, float s) { return IV3(v.x * s, v.y * s, v.z * s); }
static __forceinline IV3 operator+(const IV3 &a, const IV3 &b) { return IV3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline IV3 operator-(const IV3 &a, const IV3 &b) { return IV3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct IWin { V1 virtual void AddRef(); virtual void Release(); V32 V8 V4 V1 V1 V1 virtual IRc *Rect(); };
struct IScr { V32 V8 V1 virtual short W(); virtual short H(); };
struct IMain { V1 V1 V1 virtual IScr *Scr(); };
IMain *__cdecl FUN_00913c46();
struct IXf { unsigned char cnt, flags; char p[2]; float m[9]; };
struct ICam {
    V1 virtual void AddRef(); virtual void Release();
    ICam *Init();
    void f648f00();
    short SetOrtho(float l, float r, float b, float t, float n, float f);
    float *ProjectionMatrix();
    IXf *LocalXform();
};
void *__cdecl INew5e55e0(unsigned);
static const float kPi = 3.14159265358979f;
struct cSC4AdvisorUIImageWinProc {
    char p0[0xc];
    W_prmw<unsigned char> bc;
    char pd[0x28 - 0xd];
    IWin *m28;
    IRc rc;
    short m3c, m3e;
    ICam *m40;
    char p44[4];
    float m48[16];
    char Init(IWin *w);
};
#pragma code_seg(".text$004202F0")
char cSC4AdvisorUIImageWinProc::Init(IWin *w)
{
    if (!bc)
    {
        unsigned char c_61 = bc;
        bc = 1;
        {
            IWin *old = m28;
            if (w != old)
            {
                if (w)
                {
                    IWin * c_106 = w;
                    c_106->AddRef();
                }
                IWin * c_142 = w;
                m28 = c_142;
                IWin * c_128 = old;
                if (c_128)
                {
                    old->Release();
                }
            }
        }
        rc = *w->Rect();
        IScr *s = FUN_00913c46()->Scr();
        m3c = s->W();
        m3e = s->H();
        void *mem = INew5e55e0(0x1a8);
        ICam *cam;
        if (mem)
        {
            cam = ((ICam *)mem)->Init();
        }
        else
        {
            cam = 0;
        }
        ICam *oc;
        oc = m40;
        if (cam != oc)
        {
            ICam * c_60 = cam;
            ICam * c_51 = c_60;
            if (c_51 != 0)
            {
                c_51->AddRef();
            }
            m40 = c_51;
            if (oc)
            {
                oc->Release();
            }
        }
        m40->f648f00();
        m40->SetOrtho(0.0f, (float)(rc.x1 - rc.x0), 0.0, (float)(rc.y1 - rc.y0), -400.0f, 400.0f);
        float *P = m40->ProjectionMatrix();
        int *d = (int *)m48;
        int *q = (int *)P + 8;
        unsigned n = 4;
        do
        {
            *d++ = q[-8];
            *d++ = q[-4];
            *d++ = q[0];
            *d++ = q[4];
            q++;
        }
        while (--n != 0);
        IXf *x = m40->LocalXform();
        float c = (float)cos(kPi);
        float sn = (float)sin(kPi);
        IV3 a(x->m[0], x->m[3], x->m[6]);
        IV3 b(x->m[2], x->m[5], x->m[8]);
        IV3 na = a * c - b * sn;
        x->m[0] = na.x;
        x->m[3] = na.y;
        x->m[6] = na.z;
        IV3 nb;
        nb = a * sn + b * c;
        x->m[2] = nb.x;
        x->m[8] = nb.z;
        x->m[5] = nb.y;
        x->flags |= 4;
        x->cnt++;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: best draft never stores the rotated m[5] (writes nb.y to a local) and copies the projection matrix rows in the wrong order (p[8],p[12],p[0],p[4] instead of p[0],p[4],p[8],p[12] per the asm [eax-0x20],[eax-0x10],[eax],[eax+0x10])
// improves: 004202F0
