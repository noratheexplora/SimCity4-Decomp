//@@block 005E5200
struct GVal_005E5200 { int x, y; };
struct GNode_005E5200 { GNode_005E5200 *next, *prev; GVal_005E5200 v; };
struct GList_005E5200 { GNode_005E5200 *head; };
void *__cdecl GNew90cf54_005E5200(unsigned);
#pragma code_seg(".text$005E5200")
void __cdecl FUN_005e5200_005E5200(float cx, float cy, float r, float cell, unsigned w, unsigned h, GList_005E5200 *out)
{
    int x0;
    float dx;
    int y0;
    float inv = 1.0f / cell;
    int x1;
    {
        x0 = (int)((cx - r) * inv);
        {
            x1 = (int)((cx + r) * inv);
            y0 = (int)((cy - r) * inv);
            int y1 = (int)((cy + r) * inv);
            if (x0 < 0)
            {
                x0 = 0;
            }
            if ((unsigned)x1 >= w)
            {
                x1 = w - 1;
            }
            if (y0 < 0)
            {
                y0 = 0;
            }
            if ((unsigned)y1 >= h)
            {
                y1 = h - 1;
            }
            float half = cell * 0.5f;
            r = (float)(r * r);
            {
                float fx = (float)x0 * cell + half;
                for (int x = x0; x <= x1; x++)
                {
                    float fy = (float)y0 * cell + half;
                    {
                        int y = y0;
                        if (y <= y1)
                        {
                            dx = fx - cx;
                            {
                                float dx2 = dx * dx;
                                do
                                {
                                    float dy = fy - cy;
                                    if (dy * dy + dx2 <= r)
                                    {
                                        GNode_005E5200 *head = out->head;
                                        {
                                            GNode_005E5200 *n = (GNode_005E5200 *)GNew90cf54_005E5200(0x10);
                                            GVal_005E5200 *pv = &n->v;
                                            if (pv)
                                            {
                                                pv->x = x;
                                                pv->y = y;
                                            }
                                            GNode_005E5200 *pr = head->prev;
                                            GNode_005E5200 * c_77 = pr;
                                            n->prev = c_77;
                                            GNode_005E5200 * c_34 = head;
                                            n->next = c_34;
                                            pr->next = n;
                                            head->prev = n;
                                        }
                                    }
                                    fy += cell;
                                }
                                while (++y <= y1);
                            }
                        }
                        fx += cell;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
