#include <stddef.h>
// Row culling of the terrain view: which cell rows show terrain and which show water.
template<class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
template<class T> inline const T &Min(const T &a, const T &b) { return b < a ? b : a; }
#define SC4_ASSERT(c) typedef char sc4_assert_[(c) ? 1 : -1]
struct sTerrainVertex_00751EE0 { float x, height, z; char pad_0x0C[0x14]; };
SC4_ASSERT(sizeof(sTerrainVertex_00751EE0) == 0x20);
struct cFrustum_00751EE0 {            // TODO(layout): only the plane used here is known
    char pad_0x000[0x334];
    float planeX, planeY, planeZ, planeD;   // +0x334
};
struct cDrawContext_00751EE0 { char pad_0x00[0x24]; cFrustum_00751EE0 *frustum; };   // +0x24
extern int *DAT_00b4c6d4;             // end column of each row
extern int *DAT_00b4c6d8;             // first column of each row
extern bool *DAT_00b4c6d0;            // row shows terrain
extern bool *DAT_00b4c6cc;            // row shows water
extern int DAT_00b4c74c;               // vertices per row
extern sTerrainVertex_00751EE0 *DAT_00b4c758;   // terrain
extern sTerrainVertex_00751EE0 *DAT_00b4c75c;   // water
extern float DAT_00ab4324;             // cell size
struct cSTETerrainView3D_00751EE0 {
    char pad_0x00[0x8c];
    int firstRow, endRow, lastRow;                               // +0x8c
    int firstTerrainRow, endTerrainRow, lastTerrainRow;
    int firstWaterRow, endWaterRow, lastWaterRow;
    void ComputeMinimumVisibleHtAtDrawRows(const cDrawContext_00751EE0 *context, float *heights);   // 0x00751EE0
    void ComputeHeightBasedCullingInfoForDrawFrustum(const cDrawContext_00751EE0 *context);                   // 0x007535A0
};
SC4_ASSERT(offsetof(cSTETerrainView3D_00751EE0, firstRow) == 0x8c);
#pragma code_seg(".text$00751EE0")
void cSTETerrainView3D_00751EE0::ComputeMinimumVisibleHtAtDrawRows(const cDrawContext_00751EE0 *context, float *heights)
{
    const cFrustum_00751EE0 *frustum = context->frustum;
    float planeX = frustum->planeX;
    float planeZ = frustum->planeZ;
    float planeD = frustum->planeD;
    float scale = -1.0f / frustum->planeY;
    for (int row = firstRow; row < endRow; ++row)
    {
        heights[row] = 3.4028235e38f;
        int first = DAT_00b4c6d8[row];
        if (first < DAT_00b4c6d4[row])
        {
            float z = (float)row * DAT_00ab4324 * planeZ;
            float height = ((float)first * DAT_00ab4324 * planeX + z + planeD) * scale;
            heights[row] = height;
            int end = DAT_00b4c6d4[row];
            if (end > 0)
            {
                float lastHeight = ((float)(end - 1) * DAT_00ab4324 * planeX + z + planeD) * scale;
                if (lastHeight < height)
                    heights[row] = lastHeight;
            }
        }
    }
}
#pragma code_seg()
#pragma code_seg(".text$007535A0")
void cSTETerrainView3D_00751EE0::ComputeHeightBasedCullingInfoForDrawFrustum(const cDrawContext_00751EE0 *context)
{
    float minimumHeights[257];
    ComputeMinimumVisibleHtAtDrawRows(context, minimumHeights);
    int newLastRow = lastRow;
    bool seen = false, seenTerrain = false, seenWater = false;
    int newFirstRow = endRow;
    firstTerrainRow = endRow;
    endTerrainRow = endRow;
    firstWaterRow = endRow;
    endWaterRow = endRow;
    for (int row = firstRow; row < endRow; ++row)
    {
        if (DAT_00b4c6d8[row] >= DAT_00b4c6d4[row])
        {
            DAT_00b4c6d0[row] = false;
            DAT_00b4c6cc[row] = false;
        }
        else
        {
            int column = DAT_00b4c6d8[row];
            int endColumn = DAT_00b4c6d4[row];
            int index = DAT_00b4c74c * row + column;
            float maxTerrain = -3.4028235e38f;
            float minTerrain = 3.4028235e38f;
            float maxWater = -3.4028235e38f;
            for (; column < endColumn; ++column, ++index)
            {
                if (maxTerrain < DAT_00b4c758[index].height)
                    maxTerrain = DAT_00b4c758[index].height;
                if (DAT_00b4c758[index].height < minTerrain)
                    minTerrain = DAT_00b4c758[index].height;
                if (DAT_00b4c75c[index].height > maxWater)
                    maxWater = DAT_00b4c75c[index].height;
            }
            DAT_00b4c6d0[row] = maxTerrain >= minimumHeights[row] ? 1 : 0;
            DAT_00b4c6cc[row] = maxWater >= minimumHeights[row] && maxWater > minTerrain ? 1 : 0;
            if (DAT_00b4c6d0[row] || DAT_00b4c6cc[row])
            {
                int previousRow = row - 1;
                if (!seen)
                {
                    seen = true;
                    newFirstRow = row > 0 ? previousRow : 0;
                }
                if (DAT_00b4c6d0[row])
                {
                    if (!seenTerrain)
                    {
                        seenTerrain = true;
                        firstTerrainRow = row > 0 ? previousRow : 0;
                    }
                    endTerrainRow = previousRow + 3;
                }
                if (DAT_00b4c6cc[row])
                {
                    if (!seenWater)
                    {
                        seenWater = true;
                        firstWaterRow = row > 0 ? previousRow : 0;
                    }
                    endWaterRow = previousRow + 3;
                }
                if (row < lastRow)
                    newLastRow = previousRow + 2;
            }
        }
    }
    firstRow = Max(newFirstRow, firstRow);
    lastRow = Min(newLastRow, lastRow);
    endRow = lastRow + 1;
    firstTerrainRow = Max(firstTerrainRow, firstRow);
    endTerrainRow = Min(endTerrainRow, endRow);
    firstWaterRow = Max(firstWaterRow, firstRow);
    endWaterRow = Min(endWaterRow, endRow);
    lastTerrainRow = endTerrainRow - 1;
    lastWaterRow = endWaterRow - 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007535A0
// needs-merge-with: src/game/cSTETerrainView3D/PRM_00751EE0_MU.cpp
