//@@block 00628390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ {
  V1 V1
  virtual void Release();
  V4 V1 V1 V1
  virtual void v28(int);
  virtual void v2c(int);
  V16 V16 V4
  virtual int vc0();
};
struct Mgr2 { V16 V4 virtual char v50(int, int); };
struct Terr {
  V4 V4 V4
  virtual float v30(unsigned);
  V16 V16 V4 V1
  virtual void vc8(unsigned, float);
  V16 V1
  virtual void v110(int, int, int*, int);
  V16 V1 V1
  virtual void v15c();
  virtual void v160();
};
struct Cell {
  int x, z;
  char p8[0x54 - 8];
  char b54; char p55[3];
  float h[4];
  char p68[0xa8 - 0x68];
  unsigned v[4];
};
struct Tool {
  V16 V16 V16 V4 V1 V1
  virtual void vd8(Cell*, Occ**, void*, unsigned);
  char p4[0x40];
  Terr* m44;
  Mgr2* m48;
  char p4c[0x208 - 0x4c];
  int m208;
  char p20c[0x248 - 0x20c];
  unsigned m248, m24c;
  char p250[0x2e4 - 0x250];
  int* m2e4; int* m2e8;
  char p2ec[4];
  int* m2f0;
  char p2f4[0x2fc - 0x2f4];
  float* m2fc;
  char p300[0x364 - 0x300];
  int m364;
  unsigned SetExemplarForOccupant(Occ*, int, void*, char, int);
  void ClearNetworkOccsFromCell(int, int, int);
  Occ* InsertTunnelPiece(int dir, unsigned char idx, Cell* c);
};
__forceinline const int& Min(const int& a, const int& b) { return a < b ? a : b; }
__forceinline const int& Max(const int& a, const int& b) { return a < b ? b : a; }
#pragma code_seg(".text$00628390")
Occ* Tool::InsertTunnelPiece(int dir, unsigned char idx, Cell* c)
{
    Occ* occ = 0;
    char out[0x30];
    Occ *ret;
    unsigned *pv;
    Terr *c_4;
    int n;
    if (m2e4 == m2e8)
    {
        return 0;
    }
    vd8(c, &occ, out, 0x8a4bd52b);
    occ->v2c(0x2000000);
    occ->v2c(0x4000000);
    occ->v2c(0x4000);
    occ->v28(0x10000000);
    {
        int l24[3];
        l24[2] = 0;
        l24[1] = 0;
        l24[0] = 0;
        SetExemplarForOccupant(occ, m2e4[idx], l24, (char)(*(char*)(m2f0 + idx) + (char)dir) & 3, 0);
    }
    ClearNetworkOccsFromCell(c->x, c->z, m364);
    if (m48)
    {
        c->b54 = m48->v50(occ->vc0(), m208);
    }
    int a = (-1 - dir) & 3;
    float th = m2fc[idx];
    c->h[a] += th;
    int b = (a + 1) & 3;
    c->h[b] += th;
    unsigned vb = c->v[b];
    const int a_205 = vb % m248;
    int minX = Min(a_205, c->v[a] % m248);
    int maxX = Max(c->v[a] % m248, vb % m248);
    const int a_53 = vb / m24c;
    int minZ = Min(a_53, c->v[a] / m24c);
    int maxZ = Max(c->v[a] / m24c, vb / m24c);
    {
        pv = c->v;
        {
            n = 4;
            do
            {
                m44->vc8(*pv, *(float*)((char*)pv - 0x50));
                pv++;
            }
            while (!(!--n));
        }
    }
    unsigned p1 = c->v[a] * 2 - c->v[(a - 1) & 3];
    unsigned p2 = c->v[b] * 2 - c->v[(b + 1) & 3];
    if (c->h[a] > m44->v30(p1))
    {
        m44->vc8(p1, c->h[a]);
        const int a_99 = p1 % m248;
        minX = Min(a_99, minX);
        maxX = Max(maxX, p1 % m248);
        minZ = Min(p1 / m24c, minZ);
        {
            const int a_15 = p1 / m24c;
            maxZ = Max(maxZ, a_15);
        }
    }
    if (c->h[b] > m44->v30(p2))
    {
        minX = Min(p2 % m248, minX);
        maxX = Max(maxX, p2 % m248);
        minZ = Min(p2 / m24c, minZ);
        maxZ = Max(maxZ, p2 / m24c);
        m44->vc8(p2, c->h[b]);
    }
    int r[4];
    r[1] = minZ;
    r[0] = minX;
    r[2] = maxX;
    r[3] = maxZ;
    m44->v15c();
    m44->v110(1, 1, r, 6);
    m44->v160();
    {
        ret = occ;
        if (occ)
            occ->Release();
        return ret;
    }
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// fixes-bug: best draft zeroes the 3-int out struct after SetExemplarForOccupant (orig zeroes it before the call) and relies on volatile
// improves: 00628390
