//@@block 005E5390
typedef unsigned int uint;
typedef unsigned char uchar;
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, const void*, uint);
extern uchar DAT_00aa3fcc;
struct UVec {
  uchar* b; uchar* e; uchar* c;
  void FUN_004618e0(uchar* pos, uint n, const uchar* v);
  static __forceinline uchar* ucopy(uchar* f, uchar* l, uchar* d) {
    if (f == l) return d;
    uint k = l - f;
    return (uchar*)FUN_009eeb70(d, f, k) + k;
  }
  __forceinline void erase(uchar* f, uchar* l) { e = ucopy(l, e, f); }
  __forceinline void resize(uint n) {
    if (n < (uint)(e - b)) erase(b + n, e);
    else FUN_004618e0(e, n - (e - b), &DAT_00aa3fcc);
  }
};
struct UVV { UVec* b; UVec* e; UVec* c; void FUN_00461120(int n, const UVec* v); };
void __cdecl FUN_005e4c50(UVV* v, int rows, int cols, int i);
#pragma code_seg(".text$005E5390")
void __cdecl FUN_005e5390(UVV* out, int rows, int cols, UVV* mask, uchar mv, float iters, float hi, float lo)
{
    long n = (int)iters;
    UVV tmp;
    UVec val;
    tmp.b = 0;
    tmp.e = 0;
    tmp.c = 0;
    val.b = 0;
    val.e = 0;
    val.c = 0;
    UVec c_29;
    c_29 = val;
    const UVec* a_7 = &c_29;
    tmp.FUN_00461120(rows, a_7);
    int i, j;
    int cnt = tmp.e - tmp.b;
    UVec* q0 = tmp.b;
    for (i = 0; i < cnt; i++, q0++)
    {
        UVec* c_8 = q0;
        c_8->resize(cols);
    }
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (mask->b[i].b[j] == mv)
            {
                tmp.b[i].b[j] = 0;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        FUN_005e4c50(&tmp, rows, cols, i);
    }
    float step = (hi - lo) / iters;
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            float v = (float)tmp.b[i].b[j];
            if (v > 0.0f && v < iters)
            {
                uchar* p = &out->b[i].b[j];
                int r = (int)((float)*p + hi - v * step);
                if (r < 0)
                {
                    r = 0;
                }
                else
                {
                    if (r > 255)
                    {
                        r = 255;
                    }
                }
                *p = (uchar)r;
            }
        }
    }
    for (UVec* q = tmp.b; q != tmp.e; q++)
    {
        if (q->b)
        {
            FUN_0090cf63(q->b);
        }
    }
    if (tmp.b != 0)
    {
        FUN_0090cf63(tmp.b);
    }
}
#pragma code_seg()



