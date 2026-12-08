//@@block 005DF9E0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3_DF9 { float x, y, z; };
struct Obj_DF9 { V4 V4 V4 virtual unsigned int Flags(); V1 V1 V1 virtual float Height(); };
struct Mgr_DF9 { V4 V1 V1 virtual Obj_DF9* Find(unsigned int x, unsigned int z, int c); };
struct Opt_DF9 { V16 V16 V4 V4 V4 V1 V1 virtual bool F(); };
struct Ter_DF9 { V16 V1 virtual void Corners(unsigned int x, unsigned int z, float* c); };
struct Lit_DF9 { V16 V1 V1 V1 virtual void Light(const V3_DF9* p, const V3_DF9* n, int* r, int* g, int* b); };
extern Ter_DF9* DAT_00b43cf4;
extern Mgr_DF9* DAT_00b43d08;
extern Opt_DF9* DAT_00b43d20;
extern Lit_DF9* DAT_00b43ddc;
struct Vtx_DF9 { float x, y, z; unsigned char c[4]; float u, v; };
struct BBox_DF9 { float mn[3]; float mx[3];
  BBox_DF9() { mn[0] = mn[1] = mn[2] = 3.4028235e38f; mx[0] = mx[1] = mx[2] = -3.4028235e38f; }
  void Reset() { mn[0] = 3.4028235e38f; mn[1] = 3.4028235e38f; mn[2] = 3.4028235e38f; mx[0] = -3.4028235e38f; mx[1] = -3.4028235e38f; mx[2] = -3.4028235e38f; } };
struct C_DF9 {
    char p0[0x38]; unsigned char b38, b39; char p1[0x3f - 0x3a]; W_prmw<unsigned char> b3f; char p2[0x4c - 0x40];
    float mn[3]; float mx[3]; Vtx_DF9 v[4]; W_prmw<char> bc4;
    int UpdateTextureRotation();
    __forceinline void Grow(float d) { mn[1] -= d; mx[1] += d; }
    __forceinline void Fix() { if (mx[1] <= mn[1]) mx[1] = mn[1] + 0.1f; }
    bool Setup(bool a, bool b, Ter_DF9* ter, Lit_DF9* lit);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005DF9E0")
bool C_DF9::Setup(bool a, bool b, Ter_DF9* ter, Lit_DF9* lit)
{
    if (a)
    {
        if (!ter)
        {
            ter = DAT_00b43cf4;
        }
        Mgr_DF9* m = DAT_00b43d08;
        unsigned int x = b38;
        unsigned int z = b39;
        Obj_DF9* o = 0;
        unsigned int c_1356 = z;
        bc4 = (!DAT_00b43d20->F() && (o = m->Find(x, c_1356, 0)) != 0 && (o->Flags() & 1)) ? 1 : 0;
        if (bc4)
        {
            float h = o->Height();
            v[0].y = h;
            v[1].y = h;
            v[2].y = h;
            v[3].y = h;
        }
        else
        {
            float c[4];
            ter->Corners(x, z, c);
            v[0].y = c[0];
            *W_addr(v[1].y) = c[1];
            v[2].y = c[2];
            v[3].y = c[3];
        }
        x *= 16;
        z *= 16;
        v[0].x = (float)x;
        unsigned int c_27 = z;
        v[0].z = (float)c_27;
        {
            float x1 = (float)(x + 16);
            v[1].x = x1;
            v[1].z = (float)c_27;
            v[2].x = (float)x;
            {
                float z1 = (float)(c_27 + 16);
                v[2].z = z1;
                v[3].z = z1;
            }
            v[3].x = x1;
        }
        UpdateTextureRotation();
        ((BBox_DF9*)mn)->Reset();
        mn[0] = v[0].x + 0.1f;
        mn[2] = v[0].z + 0.1f;
        mx[0] = v[3].x - 0.1f;
        mx[2] = v[3].z - 0.1f;
        if (bc4 != 0)
        {
            mn[1] = v[0].y;
            mx[1] = v[0].y;
        }
        else
        {
            if (mn[1] > v[0].y)
            {
                mn[1] = v[0].y;
            }
            if (mx[1] < v[0].y)
            {
                mx[1] = v[0].y;
            }
            if (mn[1] > v[1].y)
            {
                mn[1] = v[1].y;
            }
            if (mx[1] < v[1].y)
            {
                mx[1] = v[1].y;
            }
            if (mn[1] > v[2].y)
            {
                mn[1] = v[2].y;
            }
            if (mx[1] < v[2].y)
            {
                mx[1] = v[2].y;
            }
            if (mn[1] > v[3].y)
            {
                mn[1] = v[3].y;
            }
            if (mx[1] < v[3].y)
            {
                mx[1] = v[3].y;
            }
        }
        float* pmn = &mn[1];
        float* pmx = &mx[1];
        *pmn -= 2.0f;
        *pmx += 2.0f;
        if (*pmx <= *pmn)
            *pmx = *pmn + 0.1f;
    }
    if ((b) && (bc4))
    {
        if (!lit)
        {
            lit = DAT_00b43ddc;
        }
        {
            V3_DF9 n;
            n.x = 0.0f;
            unsigned char al = b3f;
            n.y = 1.0;
            unsigned int c_28 = n.z;
            n.z = 0.0f;
            long i = 0;
            if (i < 4)
            {
                do
                {
                    V3_DF9 q;
                    q.x = v[i].x;
                    q.y = v[i].y;
                    q.z = v[i].z;
                    int r;
                    int g;
                    int bb;
                    {
                        int* a_1145 = &bb;
                        const V3_DF9* a_1261 = &n;
                        V3_DF9 c_1429 = q;
                        const V3_DF9* a_1342 = &q;
                        int* a_1383 = (&r);
                        int* a_1399 = &g;
                        lit->Light(a_1342, a_1261, a_1383, a_1399, a_1145);
                    }
                    v[i].c[0] = (unsigned char)bb;
                    v[i].c[2] = (unsigned char)r;
                    v[i].c[1] = (unsigned char)g;
                    v[i].c[3] = al;
                    i++;
                }
                while (i < 4);
            }
        }
    }
    return true;
}
// submitted: wave21-c; model claude-opus-5-5
// improves: 005DF9E0
