//@@block 005D7800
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
                if (!prevIn)
                {
                    d[0] = poly[i].x - poly[prev].x;
                    d[1] = poly[i].y - poly[prev].y;
                    RaysIntersect2D_d7(&poly[prev], (V2c*)d, a, (V2c*)e, (V2c*)hit);
                    if (*cnt < maxOut)
                    {
                        V2c* c_89 = *(V2c* *)&out;
                        c_89[*cnt].x = hit[0];
                        c_89[*cnt].y = hit[1];
                        if (++*cnt < maxOut)
                        {
                            c_89[*cnt].x = poly[i].x;
                            ++*cnt;
                            c_89[*cnt].y = poly[i].y;
                        }
                    }
                }
                else
                {
                    if (maxOut > *cnt)
                    {
                        out[*cnt].x = poly[i].x;
                        ++*cnt;
                        out[*cnt].y = poly[i].y;
                    }
                }
                cur = 1;
            }
            prevIn = cur;
            prev = i;
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005D7800
// cleaner: volatile removed (automatic)
