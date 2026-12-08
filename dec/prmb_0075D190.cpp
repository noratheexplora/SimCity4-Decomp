//@@block 0075D190
#include <stdlib.h>

struct LavaVert {
    float x, y, z;
    unsigned char pad0c[3];
    unsigned char visible;    // +0x0f
    char pad10[0x10];
};

struct LavaCell {
    float height;
    char pad04[0x1c];
};

struct PrimVert {
    float x, y, z;
    int pad;
    float u, v;
};

class SC4DrawContext {
public:
    void DrawPrims(int type, int format, int count, void *verts);
};

class cSC4LavaView {
public:
    void DrawEdge(int row, int start, int end, SC4DrawContext *ctx);

    virtual void v0();
    char pad04[0x34];
    int mWidth;               // +0x38
    char pad3c[8];
    LavaVert *mVerts;         // +0x44
    char pad48[0x44];
    LavaCell *mCells;         // +0x8c
    char pad90[0x20];
    PrimVert mQuad[4];        // +0xb0
};

#pragma code_seg(".text$0075D190")
void cSC4LavaView::DrawEdge(int row, int start, int end, SC4DrawContext *ctx)
{
    int dir = (end > start) ? 1 : -1;
    int idx;
    idx = mWidth * row + start;
    {
        start = abs(end - start);
        if (start != 0)
        {
            do
            {
                LavaVert *v0 = &mVerts[idx];
                idx += dir;
                LavaVert *v1 = &mVerts[idx + dir];
                if (v0->visible > 0 || v1->visible > 0)
                {
                    mQuad[0].x = mQuad[1].x = v0->x;
                    mQuad[0].z = mQuad[1].z = v0->z;
                    mQuad[0].y = v0->y;
                    mQuad[1].y = mCells[idx].height;
                    mQuad[2].x = mQuad[3].x = v1->x;
                    mQuad[2].z = mQuad[3].z = v1->z;
                    mQuad[3].y = v1->y;
                    mQuad[2].y = mCells[idx + dir].height;
                    mQuad[0].u = mQuad[1].u = mQuad[0].x * 0.00109375f;
                    mQuad[2].u = mQuad[3].u = mQuad[2].x * 0.00109375f;
                    mQuad[0].v = mQuad[0].y * 0.00109375f;
                    mQuad[1].v = mQuad[1].y * 0.00109375f;
                    mQuad[2].v = mQuad[2].y * 0.00109375f;
                    mQuad[3].v = mQuad[3].y * 0.00109375f;
                    ctx->DrawPrims(6, 10, 4, mQuad);
                }
                --start;
            }
            while (start != 0);
        }
    }
}
#pragma code_seg()
