//@@block 007543C0
#include <algorithm>
struct SC4DrawContext_007543C0 {
    void SetVertexBuffer(int format, int vertexCount, int address);
    void SetIndices(int count, int address);
    void DrawStrip(int primitive, int first, int count);
    void DrawRange(int primitive, int format, int count, int address);
};
struct RowBuffer_007543C0 { int address; int field_0x4; int field_0x8; };
extern RowBuffer_007543C0 *DAT_00b4c6b0_007543C0;        // one entry per mesh row
extern unsigned short *DAT_00b4c6b8_007543C0;   // running count per mesh vertex
extern bool *DAT_00b4c6c0_007543C0;             // row is dirty
extern int *DAT_00b4c6c4_007543C0;              // last visible column per row
extern int *DAT_00b4c6c8_007543C0;              // first visible column per row
extern int DAT_00b4c6f4, DAT_00b4c700, DAT_00b4c744, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c758_007543C0;
struct cRZRect { int left, top, right, bottom; };
inline int MeshWidth_007543C0() { return DAT_00b4c74c; }
inline int MeshHeight_007543C0() { return DAT_00b4c750; }
inline int FirstColumn_007543C0(int row) { return DAT_00b4c6c8_007543C0[row]; }
inline int LastColumn_007543C0(int row) { return DAT_00b4c6c4_007543C0[row]; }
struct cSTETerrainView3D_007543C0 {
    char pad_0x00[0xbc];   // TODO(layout): only the row range is known
    int mFirstRow;         // +0xbc
    int mLastRow;          // +0xc0
    int FirstRow_007543C0() const { return mFirstRow; }
    int LastRow_007543C0() const { return mLastRow; }
    void DrawTerrainMeshSubsetInViewFrustum(cRZRect cells, SC4DrawContext_007543C0 *context);
};
#pragma code_seg(".text$007543C0")
void cSTETerrainView3D_007543C0::DrawTerrainMeshSubsetInViewFrustum(cRZRect cells, SC4DrawContext_007543C0 *context)
{
    int y0 = std::max(0, cells.top);
    int y1 = std::min(MeshHeight_007543C0(), cells.bottom);
    cells.left = std::max(0, cells.left);
    cells.right = std::min(MeshWidth_007543C0(), cells.right);
    int row = std::max(y0, FirstRow_007543C0());
    int endRow = std::min(y1, LastRow_007543C0());
    for (; row < endRow - 1; ++row)
    {
        if (DAT_00b4c6c0_007543C0[row] || DAT_00b4c6c0_007543C0[row + 1])
        {
            int left = cells.left;
            int right = cells.right;
            int first = std::max(left, FirstColumn_007543C0(row));
            int last = std::min(right, LastColumn_007543C0(row));
            if (first < last)
            {
                context->SetVertexBuffer(0xb, DAT_00b4c74c * 2, DAT_00b4c758_007543C0 + (DAT_00b4c74c * row << 5));
                context->SetIndices(DAT_00b4c700, DAT_00b4c6f4 + DAT_00b4c700 * row * 2);
                int triangles = (last - first) * 2 - 2;
                if (triangles > 0)
                    context->DrawStrip(0, first * 6, triangles * 3);
                int base = (DAT_00b4c744 + 1) * row;
                int start = DAT_00b4c6b8_007543C0[base + first];
                int end = DAT_00b4c6b8_007543C0[base + last - 1];
                if (start < end)
                    context->DrawRange(6, 0xb, (end - start) * 4, DAT_00b4c6b0_007543C0[row].address + (start << 7));
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
