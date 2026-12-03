//@@block 007B2770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G14m_Rect_007B2770 { int x1, y1, x2, y2; };
struct G14m_Surf_007B2770 { V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1    virtual int Blit(); };
struct G14m_Gfx_007B2770 { V4 V1 V1 virtual bool Begin(int); virtual void End(int); V16 V4 V1 virtual void Draw(G14m_Surf_007B2770*, int, G14m_Rect_007B2770*, G14m_Rect_007B2770*); };
struct G14m_Painter_007B2770 { V1 V1 V1 virtual void Paint(G14m_Surf_007B2770*, int, int); };
struct G14m_Tile_007B2770 { G14m_Surf_007B2770* s; bool dirty; };
struct G14m_Canvas_007B2770 {
    char p0[0xc]; G14m_Tile_007B2770* tiles; char p10[8]; int ox, oy, sx, sy, cw, ch, cols, rows, w, h; G14m_Painter_007B2770* painter;
    bool Render(G14m_Gfx_007B2770* g, int x, int y);
};
#pragma code_seg(".text$007B2770")
bool G14m_Canvas_007B2770::Render(G14m_Gfx_007B2770* g, int x, int y)
{
    G14m_Rect_007B2770 r;
    r.x1 = x;
    r.y1 = y;
    r.x2 = w + x;
    r.y2 = h + y;
    if (!g->Begin(0x8010))
    {
        return false;
    }
    int idx = 0;
    for (int row = 0; row < rows; ++row)
    {
        for (int col = 0; col < cols; ++col)
        {
            G14m_Tile_007B2770* t = &tiles[idx++];
            G14m_Rect_007B2770 d;
            d.x1 = cw * col - sx;
            d.y1 = ch * row - sy;
            d.x2 = cw + d.x1;
            d.y2 = ch + d.y1;
            if (t->dirty)
            {
                painter->Paint(t->s, (ox + col) * cw, (oy + row) * ch);
                t->dirty = 0;
            }
            G14m_Surf_007B2770* s = t->s;
            g->Draw(s, s->Blit(), &d, &r);
        }
    }
    g->End(0x8010);
    return true;
}
#pragma code_seg()


