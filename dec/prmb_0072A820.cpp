//@@block 0072A820
struct R13 { int x0, y0, x1, y1; };
struct C13 { char p[0x24]; int w, h; bool F(R13* r, unsigned char flags, R13* o); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0072A820")
bool C13::F(R13* r, unsigned char flags, R13* o)
{
    int x, y;
    o->x1 = -1;
    o->y1 = -1;
    o->x0 = 0;
    o->y0 = 0;
    if (flags & 1)
    {
        if (r->y0 <= 0)
        {
            goto done;
        }
        x = r->x0;
        y = r->y0 - 1;
        o->y1 = y;
        goto tail;
        o->x1 = r->x1;
    }
    unsigned char c_6 = flags;
    if (c_6 & 2)
    {
        if (r->x1 >= w - 1)
        {
            goto done;
        }
        x = r->x1 + 1;
        goto mid;
    }
    if (c_6 & 4)
    {
        if (r->y1 >= h - 1)
        {
            goto done;
        }
        y = r->y1 + 1;
        o->x1 = r->x1;
        o->x0 = r->x0;
        o->y0 = y;
        o->y1 = y;
        return o->x1 >= o->x0;
    }
    else
    {
        if (!(c_6 & 8))
        {
            goto done;
        }
    }
    if (r->x0 > 0)
    {
        x = r->x0 - 1;
        *W_addr((o->y1)) = r->y1;
        mid:
        y = r->y0;
        o->x1 = x;
        tail:
        o->x0 = x;
        o->y0 = y;
        done:
        return o->x1 >= o->x0;
    }
    else
    {
        goto done;
    }
}
#pragma code_seg()
