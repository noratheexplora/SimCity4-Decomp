//@@block 006CC970
#include <vector>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LRgba { unsigned char r, g, b, a; };
struct LTex {
  int d0; unsigned char x; unsigned char z; unsigned char a6; unsigned char a7;
  LRgba col; unsigned char e[4];
};
struct LRect { int x0; int z0; int x1; int z1; };
struct LLot {
  V4 V4 V4 V1 V1
  virtual void GetRect(LRect* r);
  V4 V1 V1 V1
  virtual void GetFlags(unsigned char* a, unsigned char* b);
  virtual int Rot();
  V4 V1 V1 V1 virtual int Zone();
};
struct LOcc { V4 V1 V1 virtual LLot* At(int x, int z, int zero); };
struct LGrid { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct LZone { V4 V4 V4 V1 V1 V1 virtual unsigned Color(int zone); virtual unsigned char Alpha(); };
struct LModel {
  V4 V4 V4 V1 V1 V1
  virtual void Tag(unsigned id, int zero);
  V4 V4 V4 V4
  virtual char Is(int n);
};
struct LObj {
  V1 V1
  virtual void Release();
  virtual LModel* Model();
  V4
  virtual void Set(const LTex* b, int n, int zero);
};
struct LView { V4 V4 V4 V4 V4 virtual void AddB(LModel* m, int z); V1 V1 V1 virtual void AddA(LModel* m, int z); };
struct LDev {
  V16 V16 V4 V4 V1
  virtual char Find(LLot* lot, LObj** o, int n);
  virtual void Tile(int* n, LTex* t, unsigned char* a6, unsigned char* b);
  char pad4[0x20];
  LOcc* occ;
  LView* view;
  char pad2c[0x4c - 0x2c];
  unsigned u4c;
  unsigned u50;
  void Fallback(LLot* lot);
  void SetEmptyLotBaseTexture(LLot* lot);
};
extern LZone* DAT_00b43d14;
extern LGrid* DAT_00b43cec;
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
#pragma code_seg(".text$006CC970")
void LDev::SetEmptyLotBaseTexture(LLot* lot)
{
    int zone = lot->Zone();
    switch (zone)
    {
    case 0:
    case 0xb:
    case 0xc:
    case 0xf:
        Fallback(lot);
        return;
    }
    LZone *g = DAT_00b43d14;
    unsigned v = g->Color(zone);
    LRgba col;
    col.r = (unsigned char)(v >> 24);
    col.g = (unsigned char)(v >> 16);
    col.b = (unsigned char)(v >> 8);
    col.a = g->Alpha();
    int h1 = DAT_00b43cec->H() - 1;
    int h2 = DAT_00b43cec->W() - 1;
    LRect r;
    lot->GetRect(&r);
    bool edges = true;
    unsigned char a12;
    unsigned char b13;
    if (zone >= 7 && zone <= 9)
    {
        lot->GetFlags(&a12, &b13);
        if (a12 == 1 && b13 == 1)
            edges = false;
    }
    std::vector<LTex> tiles;
    for (int x = r.x0; x <= r.x1; ++x)
    {
        for (int z = r.z0; z <= r.z1; ++z)
        {
            if ((unsigned)x < u50 && (unsigned)z < u4c)
            {
                int n[4];
                n[0] = 1;
                n[1] = 1;
                n[2] = 1;
                n[3] = 1;
                if (edges)
                {
                    LLot *o;
                    z--;
                    o = 0;
                    if (z >= 0 && z <= h1)
                        o = occ->At(x, z, 0);
                    if (o == lot)
                        n[0] = 0;
                    else if (lot->Rot() == 0)
                        n[0] = 2;
                    z += 2;
                    o = 0;
                    if (z >= 0 && z <= h1)
                        o = occ->At(x, z, 0);
                    if (o == lot)
                        n[2] = 0;
                    else if (lot->Rot() == 2)
                        n[2] = 2;
                    z--;
                    x--;
                    o = 0;
                    if (x >= 0 && x <= h2)
                        o = occ->At(x, z, 0);
                    if (o == lot)
                        n[3] = 0;
                    else if (lot->Rot() == 3)
                        n[3] = 2;
                    x += 2;
                    o = 0;
                    if (x >= 0 && x <= h2)
                        o = occ->At(x, z, 0);
                    if (o == lot)
                        n[1] = 0;
                    else if (lot->Rot() == 1)
                        n[1] = 2;
                    x--;
                }
                else
                {
                    n[0] = 0;
                    n[1] = 0;
                    n[2] = 0;
                    n[3] = 0;
                }
                LTex tp;
                tp.d0 = 0;
                tp.x = (unsigned char)x;
                tp.z = (unsigned char)z;
                tp.a6 = 0;
                tp.a7 = 0;
                tp.e[0] = 0xff;
                tp.e[1] = 0xff;
                tp.col.a = 0xff;
                tp.col.b = 0xff;
                tp.col.g = 0xff;
                tp.col.r = 0xff;
                Tile(n, &tp, &tp.a6, &b13);
                tp.a7 = b13 != 0;
                tp.col = col;
                tp.e[0] = 3;
                tiles.push_back(tp);
            }
        }
    }
    LObj *obj = 0;
    if (Find(lot, &obj, 1))
    {
        obj->Set(tiles.begin(), tiles.size(), 0);
        LModel *m = obj->Model();
        if (m->Is(1))
        {
            view->AddA(m, 0);
            m->Tag(0x99ef1145, 0);
        }
        else
            view->AddB(m, 0);
        obj->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006CC970
// cleaner: real std::vector<LTex> for the hand-written b/e/cap push_back, LRect without the bogus pad, no volatile
