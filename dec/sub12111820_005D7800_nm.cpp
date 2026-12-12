struct V2c { float x, y; };
char RaysIntersect2D_d7(const V2c*, const V2c*, const V2c*, const V2c*, V2c*);
#pragma code_seg(".text$005D7800")
void ClipPolygonToEdge2D_d7(const V2c* a, const V2c* b, const V2c* poly, int n, V2c* out, int maxOut, int* cnt)
{
    *cnt = 0;
    if (n > 0)
    {
        float e[2];
        float d[2], hit[2];
        float ex = b->x - a->x;
        e[0] = ex;
        float ey = b->y - a->y;
        e[1] = ey;
        int prev = n - 1;
        char prevIn = (poly[prev].x - a->x) * ey - (poly[prev].y - a->y) * ex >= 0.0f;
        for (int i = 0; i < n; ++i)
        {
            char cur;
            if (!((b->y - a->y) * (poly[i].x - a->x) - (b->x - a->x) * (poly[i].y - a->y) >= 0.0f))
            {
                cur = 0;
                if (prevIn)
                {
                    d[0] = poly[i].x - poly[prev].x;
                    d[1] = poly[i].y - poly[prev].y;
                    RaysIntersect2D_d7(&poly[prev], (V2c*)d, a, (V2c*)e, (V2c*)hit);
                    if (*cnt < maxOut)
                    {
                        out[*cnt].x = hit[0];
                        out[*cnt].y = hit[1];
                        ++*cnt;
                    }
                }
            }
            else
            {
                cur = 1;
                if (!prevIn)
                {
                    d[0] = poly[i].x - poly[prev].x;
                    d[1] = poly[i].y - poly[prev].y;
                    RaysIntersect2D_d7(&poly[prev], (V2c*)d, a, (V2c*)e, (V2c*)hit);
                    if (*cnt < maxOut)
                    {
                        out[*cnt].x = hit[0];
                        out[*cnt].y = hit[1];
                        ++*cnt;
                        if (*cnt < maxOut)
                        {
                            out[*cnt].x = poly[i].x;
                            out[*cnt].y = poly[i].y;
                            ++*cnt;
                        }
                    }
                }
                else if (*cnt < maxOut)
                {
                    out[*cnt].x = poly[i].x;
                    out[*cnt].y = poly[i].y;
                    ++*cnt;
                }
            }
            prevIn = cur;
            prev = i;
        }
    }
}
#pragma code_seg()
// submitted: p1-b; model opus
// fixes-bug: best draft increments *cnt between storing out.x and out.y (y lands in next slot) and stores poly before the second bound check differently; this version follows the asm
// improves: 005D7800
