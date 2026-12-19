//@@block 007482C0
#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
struct Rect { int x0, y0, x1, y1; char Intersect(const Rect* a, const Rect* b); };
struct Cell { float a; char pad[0x20]; };
struct Vert { float alt; char pad[0x1e]; unsigned char flags; char pad2; };
struct AltMap { char pad[0x18]; Cell* cells; };
struct Row { unsigned char* b; unsigned char* e; unsigned char* c; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct ISlope { V16 V1 V1 V1 virtual int Get(float x, float z); };
struct cSC4ResponseCurve { float GetOutputValue(float x); char pad[0x10]; };
struct HNode { HNode* next; unsigned key; float f8; cSC4ResponseCurve curves[5]; int r[5]; float fr[5]; };
struct Fam { int a; unsigned count; };
struct UsRow { unsigned short* b; unsigned short* e; unsigned short* c; };
extern const float DAT_00b0d688;
extern float DAT_00b0d590, DAT_00b0d5dc, DAT_00b4b400, DAT_00b0d5d8, DAT_00b0d5d4;
extern unsigned DAT_00b4b410[], DAT_00b4b414[];
extern unsigned DAT_00b4b420[][0x200];
extern unsigned DAT_00b4bc48[], DAT_00b4bc20[];
extern unsigned* DAT_00b4bc90;
extern UsRow DAT_00b4bc9c[];
extern Fam** DAT_00b4c670[];
extern unsigned char DAT_00b0d58c;
extern HNode** DAT_00b4bce0;
extern HNode** DAT_00b4bce4;
void FUN_007574a0(int t);
void FUN_007571d0(int z);
struct cSTETerrain {
  char p0[0x18]; int mType; char p1[0x8]; AltMap* mAlt; unsigned mXMax; unsigned mZMax; char p2[0x8]; unsigned mW;
  char p3[0x30]; Vert* mVerts; char p4[0xc]; float mSea; char p5[0x3c]; unsigned mZoom; char p6[0x40]; ISlope* mSlope;
  char p7[0x8c]; Row* mRows;
  void PadRectangle(Rect* r, unsigned n);
  void AddLandTypeAtVertex(unsigned idx, unsigned code, float amt);
  unsigned GetTextureFamilyMember(unsigned idx, unsigned tex);
  void DecideSurfaceCover(const Rect* r);
  __forceinline unsigned Var(unsigned x, unsigned t) {
    unsigned row = x / mW;
    unsigned col = x % mW;
    x = (unsigned)(row / DAT_00b4bc90[mZoom] * DAT_00b4bc20[mZoom] + col / DAT_00b4bc90[mZoom]);
    return DAT_00b4bc9c[mZoom].b[x] % DAT_00b4c670[mZoom][t]->count;
  }
};


#pragma code_seg(".text$007482C0")
void cSTETerrain::DecideSurfaceCover(const Rect* r)
{
    float v;
    float thr = DAT_00b0d590 + mSea;
    unsigned wetTex = DAT_00b4b414[mType];
    float range = (DAT_00b0d5dc - thr) * DAT_00b4b400;
    Rect pad = *r;
    Rect orig = *r;
    unsigned* table = DAT_00b4b420[mType];
    FUN_007574a0(mType);
    FUN_007571d0(mZoom);
    PadRectangle(&pad, DAT_00b4bc48[mZoom]);
    for (int z = pad.y0; z <= pad.y1; z++)
    {
        unsigned idx = mW * z + pad.x0;
        float zf = (float)z * 16.0f;
        for (int x = pad.x0; x <= pad.x1; x++, idx++)
        {
            Cell* cell = &mAlt->cells[idx];
            if (cell->a > DAT_00b0d5d8)
            {
                continue;
            }
            if ((&mVerts[idx])->flags & 8)
            {
                AddLandTypeAtVertex(idx, wetTex, 50.0f);
                continue;
            }
            char under = 0;
            char land = 0;
            unsigned tex;
            unsigned code;
            if (cell->a > 0.0f)
            {
                tex = 0x13;
                if (!(cell->a >= DAT_00b0d5d4))
                {
                    tex = 0x14;
                }
                under = 1;
                code = (Var(idx, tex) << 12) + tex;
            }
            else
            {
                if (mRows[z].b[x] <= DAT_00b0d58c && (&mVerts[idx])->alt <= thr)
                {
                    tex = DAT_00b4b410[mType];
                    code = (GetTextureFamilyMember(idx, tex) << 12) + tex;
                    if (x >= orig.x0 && z >= orig.y0 && x <= orig.x1 && z <= orig.y1)
                    {
                        AddLandTypeAtVertex(idx, code, 1.0f);
                    }
                }
                else
                {
                    float xf = (float)x * 16.0f;
                    int lvl;
                    if ((&mVerts[idx])->alt <= thr)
                    {
                        lvl = 0x1f;
                    }
                    else
                    {
                        float t = ((&mVerts[idx])->alt - mSea) / range * 30.0f;
                        float tf = (t - 0.5f) + 12582912.0f;
                        int n = *(int*)&tf - 0x4b400000;
                        int n1 = n + 1;
                        if (t == (float)n1)
                        {
                            n = n1;
                        }
                        lvl = 0x1f - n;
                        if (lvl < 0)
                        {
                            lvl = 0;
                        }
                        else
                        {
                            if (lvl > 0x1f)
                            {
                                lvl = 0x1f;
                            }
                        }
                    }
                    int nc1 = mSlope->Get(xf, zf);
                    tex = table[(lvl << 4) + (nc1)];
                    land = 1;
                    code = (Var(idx, tex) << 12) + tex;
                }
            }
            HNode** c_85 = DAT_00b4bce4;
            HNode** c_83 = DAT_00b4bce0;
            HNode** c_6 = c_83;
            HNode* node = c_6[tex % (unsigned)(c_85 - c_6)];
            for (; node != 0; node = node->next)
            {
                if (node->key == tex)
                {
                    break;
                }
            }
            if (node == 0)
            {
                continue;
            }
            {
                float f = DAT_00b0d688 * node->fr[mZoom];
                int rad = node->r[mZoom];
                float r2 = f * f;
                Rect a;
                a.x0 = x - rad;
                if (a.x0 < 0)
                {
                    a.x0 = 0;
                }
                a.x1 = rad + x;
                if ((unsigned)a.x1 > mXMax)
                {
                    a.x1 = mXMax;
                }
                a.y0 = z - rad;
                if (a.y0 < 0)
                {
                    a.y0 = 0;
                }
                a.y1 = rad + z;
                if ((unsigned)a.y1 > mZMax)
                {
                    a.y1 = mZMax;
                }
                Rect o;
                const Rect* a_36 = &a;
                if (o.Intersect(a_36, &orig) == 0)
                {
                    continue;
                }
                for (int zz = o.y0; zz <= o.y1; zz++)
                {
                    unsigned idx2 = mW * zz + o.x0;
                    for (int xx = o.x0; xx <= o.x1; xx++, idx2++)
                    {
                        if (land && mAlt->cells[idx2].a > 0.0f)
                        {
                            continue;
                        }
                        if (under)
                        {
                            if (mAlt->cells[idx2].a <= 0.0f)
                            {
                                continue;
                            }
                        }
                        if (mVerts[idx2].alt <= thr && mRows[zz].b[xx] <= DAT_00b0d58c && mAlt->cells[idx2].a <= 0.0f)
                        {
                            continue;
                        }
                        unsigned dz = zz - z;
                        int dx = xx - x;
                        int d2 = dz * dz + dx * dx;
                        double d = d2;
                        if (d < r2)
                        {
                            float a_134 = (float)(sqrt(d) * 16.0f);
                            v = node->curves[mZoom].GetOutputValue(a_134) * node->f8;
                            if (v > 0.0f)
                            {
                                AddLandTypeAtVertex(idx2, code, v);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft read Cell.a as int (asm fld: float), had HNode.r[13] (fr is at +0x70: r[5]), declared AddLandTypeAtVertex as returning float (extra fstp st(0)) and used volatile
// improves: 007482C0
