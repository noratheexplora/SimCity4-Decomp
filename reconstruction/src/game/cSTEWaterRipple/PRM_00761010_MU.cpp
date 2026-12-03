//@@block 00761010
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect_00761010 { int x0, y0, x1, y1; };
struct Ripple_00761010 { char p0[0x18]; Rect_00761010 r; };
struct Node_00761010 { Node_00761010* next; Node_00761010* prev; Ripple_00761010 val; };
struct Group_00761010 { char p0[0xc]; Node_00761010* head; Rect_00761010 b; float minx, miny, minz, maxx, maxy, maxz; };
struct Terr_00761010 { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };
extern Rect_00761010 g_b0d7dc, g_b0d7ec_00761010;
struct WaterRipple_00761010 {
    char p0[0x12]; Terr_00761010* terrain; char p18[0x34 - 0x18]; Group_00761010* gb; Group_00761010* ge;
    void Prep_00761010(Ripple_00761010* r); void ComputeBoundRects();
};
template <class T> inline T *W_addr_00761010(T &r) { return &r; }
#pragma code_seg(".text$00761010")
void WaterRipple_00761010::ComputeBoundRects()
{
    Group_00761010 *end;
    Group_00761010 *g;
    float y;
    {
        Group_00761010 *c_61;
        Ripple_00761010 *r;
        {
            end = ge;
            {
                Node_00761010 *c_17;
                c_61 = gb;
                g = c_61;
                {
                    Group_00761010* c_93 = end;
                    while (!(g == c_93))
                    {
                        if (g->head->next != g->head == 0)
                        {
                            Rect_00761010 *ps_b;
                            ps_b = &g->b;
                            *ps_b = g_b0d7dc;
                        }
                        else
                        {
                            {
                                Rect_00761010 *ps_b = &g->b;
                                *ps_b = g_b0d7ec_00761010;
                            }
                            {
                                Node_00761010* h = g->head;
                                c_17 = h->next;
                                for (Node_00761010* n = c_17; n != h; n = n->next)
                                {
                                    r = &n->val;
                                    Prep_00761010(r);
                                    *W_addr_00761010(g->b.x0) = g->b.x0 < r->r.x0 ? g->b.x0 : r->r.x0;
                                    g->b.y0 = g->b.y0 < r->r.y0 ? g->b.y0 : r->r.y0;
                                    g->b.x1 = g->b.x1 > r->r.x1 ? g->b.x1 : r->r.x1;
                                    g->b.y1 = g->b.y1 > r->r.y1 ? g->b.y1 : r->r.y1;
                                }
                            }
                        }
                        g->minx = (float)g->b.x0 * 16.0f;
                        g->maxx = (float)g->b.x1 * 16.0f;
                        g->minz = (float)g->b.y0 * 16.0f;
                        g->maxz = (float)g->b.y1 * 16.0f;
                        {
                            y = terrain->GetSeaLevel();
                            g->miny = y;
                            *W_addr_00761010(g->maxy) = y;
                        }
                        ++g;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
