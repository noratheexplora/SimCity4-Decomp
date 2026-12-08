//@@block 005989D0
typedef unsigned int uint; typedef unsigned unsigned char byte; typedef unsigned short ushort;
extern "C" double cos(double); extern "C" double sin(double);
#pragma intrinsic(cos, sin)
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline Vec3 operator*(float f) const { return Vec3(x * f, f * y, f * z); }
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
struct Xf {
  byte count, flags;
  float m[9];
  Vec3 off;
  float scale;
  __forceinline void RotX(float a) {
    float c = (float)cos(a), s = (float)sin(a);
    Vec3 p(m[1], m[4], m[7]), q(m[2], m[5], m[8]);
    Vec3 r = p * c + q * s;
    m[1] = r.x; m[4] = r.y; m[7] = r.z;
    Vec3 t = p * -s + q * c;
    m[2] = t.x; m[5] = t.y; m[8] = t.z;
    byte fl = flags; byte n = count; fl |= 4; n++; flags = fl; count = n;
  }
  __forceinline void RotY(float a) {
    float c = (float)cos(a), s = (float)sin(a);
    Vec3 p(m[0], m[3], m[6]), q(m[2], m[5], m[8]);
    Vec3 r = p * c - q * s;
    m[0] = r.x; m[3] = r.y; m[6] = r.z;
    Vec3 t = p * s + q * c;
    m[2] = t.x; m[5] = t.y; m[8] = t.z;
    byte fl = flags; byte n = count; fl |= 4; n++; flags = fl; count = n;
  }
  __forceinline void RotZ(float a) {
    float c = (float)cos(a), s = (float)sin(a);
    Vec3 p(m[0], m[3], m[6]), q(m[1], m[4], m[7]);
    Vec3 r = p * c + q * s;
    m[0] = r.x; m[3] = r.y; m[6] = r.z;
    Vec3 t = p * -s + q * c;
    m[1] = t.x; m[4] = t.y; m[7] = t.z;
    byte fl = flags; byte n = count; fl |= 4; n++; flags = fl; count = n;
  }
};
struct Rec {
  char pad0[0x10];
  uint opts;
  Xf xf;
  byte lod0, lod1;
  char pad4e[6];
  float emit0, emit1, size0, size1;
  char pad64[2];
  ushort prob;
};
struct Str { char b[20]; };
struct VecStr { Str* b; };
struct VecU { uint* b; uint* e; __forceinline uint size() const { return (uint)(e - b); } };
struct Err { char b[20]; Err(); Err(const Err&); };
extern VecU DAT_00b22d2c;
extern char DAT_00b024f4;
char FUN_0067a7d0(VecU*, VecStr*, const char*, int);
Vec3 FUN_0067c060(Str*);
float FUN_0067bba0(Str*);
uint FUN_0067bc70(Str*);
Err FUN_0067a250(const char*);
void __stdcall FUN_009ef84f(void*, void*);
#define HAS(n, k) FUN_0067a7d0(&DAT_00b22d2c, args, n, k)
#define ARG(i) (&args->b[DAT_00b22d2c.b[i]])
#define ANG(i) (FUN_0067bba0(ARG(i)) * 6.2831855f)
struct Parser {
  char pad[0x4a0];
  int sel;
  void Parse(VecStr* args, Rec* r);
};
#pragma code_seg(".text$005989D0")
void Parser::Parse(VecStr* args, Rec* r)
{
    if (HAS("offset", 1))
    {
        r->xf.off = FUN_0067c060(ARG(0));
        {
            byte fl = r->xf.flags;
            byte n = r->xf.count;
            fl |= 1;
            n++;
            r->xf.flags = fl;
            r->xf.count = n;
        }
    }
    if (HAS("rotateX", 1))
    {
        r->xf.RotX(ANG(0));
    }
    if (HAS("rotateY", 1))
    {
        r->xf.RotY(ANG(0));
    }
    if (HAS("rotateZ", 1))
    {
        r->xf.RotZ(ANG(0));
    }
    if (HAS("rotateXYZ", 3))
    {
        r->xf.RotX(ANG(0));
        r->xf.RotY(ANG(1));
        r->xf.RotZ(ANG(2));
    }
    if (HAS("emitScale", 1))
    {
        float v = FUN_0067bba0(ARG(0));
        r->emit0 = v;
        if (DAT_00b22d2c.size() >= 2)
        {
            v = FUN_0067bba0(ARG(1));
        }
        r->emit1 = v;
    }
    if (HAS("rotateZXY", 3))
    {
        r->xf.RotZ(ANG(0));
        r->xf.RotX(ANG(1));
        r->xf.RotY(ANG(2));
    }
    if (HAS("scale", 1))
    {
        float v = FUN_0067bba0(ARG(0));
        r->xf.scale = v;
        byte f = r->xf.flags;
        if (v == 1.0f)
        {
            f &= 0xfd;
        }
        else
        {
            f |= 2;
        }
        r->xf.count++;
        r->xf.flags = f;
    }
    if (HAS("lodRange", 2))
    {
        if (sel)
        {
            Err e = FUN_0067a250("Can't specify LOD in a select");
            FUN_009ef84f(&e, &DAT_00b024f4);
        }
        byte c_147 = r->lod0;
        r->lod0 = (byte)FUN_0067bc70(ARG(0));
        r->lod1 = (byte)(FUN_0067bc70(ARG(1)) + 1);
    }
    else
    {
        if (HAS("lod", 1))
        {
            if (sel)
            {
                Err e = FUN_0067a250("Can't specify LOD in a select");
                FUN_009ef84f(&e, &DAT_00b024f4);
            }
            uint v = FUN_0067bc70(ARG(0));
            r->lod1 = (byte)(v + 1);
            r->lod0 = (byte)v;
        }
        else
        {
            r->lod0 = 1;
            r->lod1 = 6;
        }
    }
    if (HAS("sizeScale", 1))
    {
        Str* a_46 = ARG(0);
        float v = FUN_0067bba0(a_46);
        r->size0 = v;
        if (DAT_00b22d2c.size() >= 2)
        {
            v = FUN_0067bba0(ARG(1));
        }
        r->size1 = v;
    }
    if (HAS("prob", 1))
    {
        if (!sel)
        {
            Err e = FUN_0067a250("-prob only valid inside a select group");
            FUN_009ef84f(&e, &DAT_00b024f4);
        }
        Str* a_185 = ARG(0);
        float t = FUN_0067bba0(a_185) * 65535.0f + 12582912.0f;
        r->prob = *(ushort*)&t;
    }
    if (!(!(HAS("ignoreLength", 0))))
    {
        r->opts |= 1;
    }
    if (HAS("respectLength", 0))
    {
        r->opts &= ~1u;
    }
}
#pragma code_seg()
