struct Tag881 { Tag881() {} };
struct UVec881 {
  unsigned long* b; unsigned long* e; unsigned long* c;
  void _M_insert_overflow(unsigned long* pos, const unsigned long& x, const Tag881& t, unsigned n, bool atend);
  __forceinline void push_back(const unsigned long& x) {
    if (e != c) { if (e) *e = x; ++e; }
    else { _M_insert_overflow(e, x, Tag881(), 1, true); }
  }
};
void __cdecl Free881(void*);
struct VB881 { char CreateBuffer(); void FlushBuffer(); };
extern char* g_rowFlags881;
extern unsigned* g_bitP881;
extern unsigned g_bitOff881;
struct TV881 {
  char p[0x98]; int m98; int m9c; int ma0;
  void ComputeTextureSpansForRow(int);
  void DrawTerrainSurfaceRowsWithVertBufExtension(int, VB881*, UVec881*);
  void DrawTerrainSurfaceRows(int, UVec881*);
  bool DrawTexturedTerrainSurface(int a1, VB881* vb);
};
#pragma code_seg(".text$0075BA90")
bool TV881::DrawTexturedTerrainSurface(int a1, VB881* vb)
{
    UVec881 rows;
    rows.b = 0;
    rows.e = 0;
    rows.c = 0;
    int count = 0;
    if (vb)
        vb->CreateBuffer();
    for (int i = m98; i < ma0; i++)
    {
        if (g_rowFlags881[i] || g_rowFlags881[i + 1])
        {
            int n = (int)(g_bitOff881 + i);
            unsigned* p = g_bitP881 + n / 32;
            n = n % 32;
            if (n < 0) { n += 32; --p; }
            if (*p & (1u << n))
                ComputeTextureSpansForRow(i);
            rows.push_back(i);
            count++;
        }
    }
    if (count > 0)
    {
        if (vb)
            DrawTerrainSurfaceRowsWithVertBufExtension(a1, vb, &rows);
        else
            DrawTerrainSurfaceRows(a1, &rows);
    }
    if (vb)
        vb->FlushBuffer();
    if (rows.b)
        Free881(rows.b);
    return 1;
}
#pragma code_seg()
// submitted: draft1-c; model claude-opus-5-5
// improves: 0075BA90
