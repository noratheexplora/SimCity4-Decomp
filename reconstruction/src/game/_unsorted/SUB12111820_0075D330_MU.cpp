//@@block 0075D330
#include <stdlib.h>

struct LavaVert_0075D330 {
    float x, y, z;
    unsigned char pad0c[3];
    unsigned char visible;    // +0x0f
    char pad10[0x10];
};

struct LavaCell_0075D330 {
    float height;
    char pad04[0x20];
};

struct PrimVert_0075D330 {
    float x, y, z;
    int pad;
    float u, v;
};

class SC4DrawContext_0075D330 {
public:
    void DrawPrims(int type, int format, int count, void *verts);
};

class cSC4LavaView_0075D330 {
public:
    void DrawEdge2(int col, int start, int end, SC4DrawContext_0075D330 *ctx);

    virtual void v0_0075D330();
    char pad04[0x34];
    int mWidth;               // +0x38
    char pad3c[8];
    LavaVert_0075D330 *mVerts;         // +0x44
    char pad48[0x44];
    LavaCell_0075D330 *mCells;         // +0x8c
    char pad90[0x20];
    PrimVert_0075D330 mQuad[4];        // +0xb0
};

#pragma code_seg(".text$0075D330")
void cSC4LavaView_0075D330::DrawEdge2(int col, int start, int end, SC4DrawContext_0075D330 *ctx)
{
    int dir = (end > start) ? mWidth : -mWidth;
    int n = abs(end - start);
    int idx = mWidth * start + col;
    {
        for (; n != 0; n--)
        {
            LavaVert_0075D330 *v0_0075D330 = &mVerts[idx];
            int next = idx + dir;
            LavaVert_0075D330 *v1 = &mVerts[next];
            if (v0_0075D330->visible > 0 || v1->visible > 0)
            {
                mQuad[0].x = mQuad[1].x = v0_0075D330->x;
                mQuad[0].z = mQuad[1].z = v0_0075D330->z;
                mQuad[0].y = v0_0075D330->y;
                mQuad[1].y = mCells[idx].height;
                mQuad[2].x = mQuad[3].x = v1->x;
                mQuad[2].z = mQuad[3].z = v1->z;
                mQuad[3].y = v1->y;
                mQuad[2].y = mCells[next].height;
                mQuad[0].u = mQuad[1].u = mQuad[0].z * 0.00109375f;
                mQuad[2].u = mQuad[3].u = mQuad[2].z * 0.00109375f;
                mQuad[0].v = mQuad[0].y * 0.00109375f;
                mQuad[1].v = mQuad[1].y * 0.00109375f;
                mQuad[2].v = mQuad[2].y * 0.00109375f;
                mQuad[3].v = mQuad[3].y * 0.00109375f;
                ctx->DrawPrims(6, 10, 4, mQuad);
            }
            idx = next;
        }
    }
}
#pragma code_seg()
// submitted: p1-c; model opus
