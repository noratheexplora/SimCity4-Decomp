//@@block 0056C990
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  __forceinline void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
};
struct Occ { V1 virtual void AddRef(); virtual void Release(); };
struct IOccMgr { V4 V1 virtual Occ* At(float* pos); };
struct ICity {
  V16 V16 V1
  virtual IOccMgr* GetMgr();
  V16 V16 V16 V4 V4 V1
  virtual float Scale();
  V1
  virtual int SizeX();
  virtual int SizeZ();
  virtual void ToCell(float x, float z, int* cx, int* cz);
  V1
  virtual void ToPos(int x, int z, float* px, float* pz);
  virtual char InB(float x, float z);
  virtual char InC(int x, int z);
};
struct ITerrain { V4 V4 V1 };
struct IWater { V4 V1 V1 V1 virtual short BodyAt(int x, int z); };
struct IHeight { V16 V4 V4 V4 V1 virtual float Sea(); };
struct IWorld { V4 V4 V1 virtual IWater* GetWater(); };
extern ICity* DAT_00b43cec;
extern IWorld* DAT_00b43cf0;
extern IHeight* DAT_00b43cf4;
extern float DAT_00b22a80;
struct NodeA { int pad; int id; int p[9]; int prop; };
struct NodeB { int pad; unsigned id; int prop; };
struct OccMap { int pad[5]; void* FUN_006f1530(void* out, Occ** key); };
struct SpiralIterator {
  int st[4];
  int minx, miny, maxx, maxy;
  char first;
  int p[2];
  int steps;
  void FUN_0043fe10(int x, int z);
  char FUN_00440850(int* x, int* z);
};
__forceinline void Nudge(Vec3& B, const Vec3& A)
{
  Vec3 d(A.x + A.x, A.y + A.y, A.z + A.z);
  float s = DAT_00b43cec->Scale();
  B += d * s;
}
struct cSC4WatercraftManager {
  V16 V4 V4 V4 V4 V1
  V1 virtual char Enabled(int a);
  char pad[0xa88];
  OccMap mapA;
  OccMap mapB;
  char FUN_00568ce0(int prop, Vec3* pos, Vec3* dir, int z);
  short FUN_00567ce0(int id);
  char FUN_00568fd0(int x, int z, int k);
  char FUN_0056c990(int a1, float* pos, float r, int a4, float* out, int a6, Vec3* outDir);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0056C990")
char cSC4WatercraftManager::FUN_0056c990(int a1, float* pos, float r, int a4, float* out, int a6, Vec3* outDir)
{
    if (!Enabled(a1))
    {
    }
    else
    {
        IWater* wt = DAT_00b43cf0->GetWater();
        NodeB *nb;
        int x, z, fbx, fbz, sx, sz;
        Occ* occ = DAT_00b43cec->GetMgr()->At(pos);
        {
            unsigned short water = 0;
            Vec3 A;
            if (occ != 0)
            {
                Vec3 B(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
                A.x = DAT_00b22a80;
                A.y = DAT_00b22a80;
                A.z = DAT_00b22a80;
                Occ* key = occ;
                occ->AddRef();
                NodeA* na;
                mapA.FUN_006f1530(&na, &key);
                occ->Release();
                int id;
                if (na != 0)
                {
                    Vec3* volatile a_26 = &B;
                    Vec3* c_110 = a_26;
                    FUN_00568ce0(na->prop, c_110, &A, 0);
                    Nudge(B, A);
                    id = na->id;
                }
                else
                {
                    key = occ;
                    Occ** c_121 = *(Occ** volatile*)&key;
                    occ->Release();
                    occ->AddRef();
                    id = nb->id;
                    mapB.FUN_006f1530(&nb, &key);
                    if (nb == 0)
                    {
                        goto fail;
                    }
                    FUN_00568ce0(nb->prop, &B, &A, 0);
                    Nudge(B, A);
                }
                water = FUN_00567ce0(id);
                DAT_00b43cec->ToCell(B.x, B.z, &x, &z);
                if (FUN_00568fd0(x, z, 2))
                {
                    DAT_00b43cec->ToPos(x, z, out, out + 2);
                    out[1] = DAT_00b43cf4->Sea();
                    if (outDir != 0)
                    {
                        outDir->x = A.x;
                        outDir->y = A.y;
                        outDir->z = A.z;
                    }
                    return 1;
                }
            }
            fail:
            fbx = -1;
            fbz = -1;
            float* c_155 = pos;
            int* a_279 = &sz;
            DAT_00b43cec->ToCell(c_155[0], c_155[2], &sx, a_279);
            {
                SpiralIterator it;
                it.minx = 0x80000000;
                it.miny = 0x80000000;
                it.maxx = 0x7fffffff;
                it.maxy = 0x7fffffff;
                it.first = 1;
                int *ps_steps = &it.steps;
                *ps_steps = 0;
                it.FUN_0043fe10(0, 0);
                x = sx;
                z = sz;
                it.FUN_0043fe10(sx, sz);
                ICity* c = DAT_00b43cec;
                unsigned h = c->SizeZ();
                int w = c->SizeX();
                it.minx = 0;
                it.miny = 0;
                it.maxx = w;
                it.maxy = h;
                if (w < 0)
                {
                    it.maxx = 0;
                }
                if (h < 0)
                {
                    it.maxy = 0;
                }
                if (it.FUN_00440850(&x, &z))
                {
                    do
                    {
                        int cx = x, cz = z;
                        *W_addr(A.x) = DAT_00b22a80;
                        A.y = DAT_00b22a80;
                        A.z = DAT_00b22a80;
                        DAT_00b43cec->ToPos(cx, cz, &A.x, &A.z);
                        if (occ == 0)
                        {
                            float dx;
                            dx = A.x - pos[0];
                            float dy = A.y - pos[1];
                            float* c_15 = pos;
                            float dz = A.z - c_15[2];
                            dz = (float)sqrt(dz * dz + dy * dy + dx * dx);
                            if (dz < r)
                            {
                                goto next;
                            }
                        }
                        if (DAT_00b43cec->InC(cx, cz))
                        {
                            if (water == 0)
                            {
                                IWater* c_36 = wt;
                                if (c_36->BodyAt(cx, cz) != 0)
                                {
                                    water = wt->BodyAt(cx, cz);
                                }
                            }
                            if (FUN_00568fd0(cx, cz, 2))
                            {
                                if (water == (unsigned short)wt->BodyAt(cx, cz))
                                {
                                    goto found;
                                }
                                if (fbx == -1)
                                {
                                    fbz = cz;
                                    fbx = cx;
                                }
                            }
                        }
                        next:
                        ;
                    }
                    while (it.FUN_00440850(&x, &z));
                    if (fbx == -1)
                    {
                        return 0;
                    }
                    x = fbx;
                    z = fbz;
                    found:
                    float a_164 = (float)x;
                    if (DAT_00b43cec->InB(a_164, (float)z))
                    {
                        float fx, fz;
                        DAT_00b43cec->ToPos(x, z, &fx, &fz);
                        out[0] = fx;
                        out[1] = DAT_00b43cf4->Sea();
                        out[2] = fz;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
