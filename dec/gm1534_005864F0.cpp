//@@block 005864F0
struct Rect { int x0, y0, x1, y1; short Clip(Rect *, void *); };
struct Layer { float *data; int a, b; };
struct HM {
    char p0[0x14]; Layer *lb; Layer *le; char p1c[0x28 - 0x1c];
    int width; char p2c[0x38 - 0x2c]; char bounds[0x10]; char dirty;
    void Raise(int idx, Rect *rc, float v, unsigned n);
};
#pragma code_seg(".text$005864F0")
void HM::Raise(int idx, Rect *rc, float v, unsigned n)
{
    Rect r;
    r.x1 = rc->x1;
    r.x0 = rc->x0;
    r.y0 = rc->y0;
    r.y1 = rc->y1;
    unsigned i = idx - 1;
    if (i < (unsigned)(le - lb))
    {
        float k = 1.0f - 1.0f / ((float)n + 1.0f);
        n = (unsigned)(n + 1);
        {
            rc = (Rect *)(n);
            do
            {
                if (r.Clip(&r, bounds))
                {
                    for (int y = r.y0; y <= r.y1; y++)
                    {
                        int x = r.x0;
                        if (x <= r.x1)
                        {
                            float cur = v;
                            do
                            {
                                Layer * c_17 = *(Layer * volatile*)&lb;
                                Layer * c_59 = *(Layer * volatile*)&lb;
                                float *p = &lb[i].data[width * y + x];
                                x++;
                                float *s = &cur;
                                if (!(*p < v))
                                {
                                    s = p;
                                }
                                float * c_159 = *(float * volatile*)&s;
                                *p = *c_159;
                            }
                            while (x <= r.x1);
                        }
                    }
                }
                r.y0--;
                v = k * v;
                r.x0--;
                r.x1++;
                r.y1++;
            }
            while (--rc);
        }
        dirty = 1;
    }
}
#pragma code_seg()



