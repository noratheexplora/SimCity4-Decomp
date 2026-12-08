//@@block 0075EDC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_881 { float x, y, z; };
struct It881 { void* n; __forceinline It881() {} };
struct Info881 { void* p; int n; };
struct Map881 { void* header; It881 find(const int& k); Info881& operator[](const int& k); };
struct DP881 { V1 virtual void AddRef(); V1 virtual void SetKey(unsigned* key, int g); V1 virtual void Set5(int g, int, int, float); };
struct DOcc881 { V1 int a; char PlaceInOccupantManager(bool); };
struct DIf881 { V1 V1 V1 virtual void f3(); V4 V1 virtual void SetPos(V3_881* p); };
struct Decal881 : DP881, DOcc881, DIf881 { Decal881* Ctor(); };
void* __cdecl DecalNew881(unsigned);
struct Ter881 { V4 V4 V4 virtual float Height(int); };
extern int g_b0d774_881;
extern int g_b0d790_881;
extern float g_b4d4f4_881;
struct Lava881 {
  char p0[0x14]; Ter881* m14; char p1[4]; float m1c; char p2[8];
  int m28; int m2c; int m30; int m34; int m38; char p3[0x124 - 0x3c]; Map881 decals;
  void AddDecal(int x, int z);
};
#pragma code_seg(".text$0075EDC0")
void Lava881::AddDecal(int x, int z)
{
    int cz;
    cz = z / 4;
    int cx = x / 4;
    if (cx > m30)
    {
        cx = m30;
    }
    if (cz > m34)
    {
        cz = m34;
    }
    int key = m28 * cz + cx;
    It881 it = decals.find(key);
    if (it.n == decals.header)
    {
        unsigned rk[3];
        rk[0] = 0x7ab50e44;
        rk[1] = 0x891b0e1a;
        rk[2] = 0x999d1b7;
        void* mem = DecalNew881(0xa0);
        Decal881* d = mem ? ((Decal881*)mem)->Ctor() : 0;
        d->AddRef();
        d->f3();
        d->SetKey(rk, g_b0d774_881);
        d->Set5(g_b0d790_881, 0, 0, 1.0f);
        V3_881 pos;
        pos.x = (float)x * m1c;
        int a_6 = m38 * z + x;
        pos.z = (float)z * m1c;
        pos.y = g_b4d4f4_881;
        Ter881* c_7 = m14;
        pos.y = c_7->Height(a_6);
        d->PlaceInOccupantManager(true);
        d->SetPos(&pos);
        Info881& inf = decals[key];
        inf.p = d;
        inf.n = 0;
    }
}
#pragma code_seg()




