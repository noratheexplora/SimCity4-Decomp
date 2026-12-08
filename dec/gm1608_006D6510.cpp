//@@block 006D6510
struct Cell { short x, y; unsigned char in, out, z, w, dir, pad; };
struct RouteVec { void* b; unsigned char* e; };
extern int DAT_00ab20d8[];
extern int DAT_00ab20e8[];
struct Route {
    RouteVec* owner;
    unsigned char* ptr;
    unsigned char count, step, bits, done;
    Cell cur;
    char F(Cell* out);
};
#pragma code_seg(".text$006D6510")
char Route::F(Cell* out)
{
    if (done)
    {
        return 0;
    }
    *out = *(&cur);
    if (count == 0)
    {
        if (ptr == owner->e)
        {
            done = 1;
            out->dir = 0xff;
            out->out = out->in;
            return 1;
        }
        {
            unsigned char v = *ptr++;
            cur.in = v & 0x3f;
            out->out = v & 0x3f;
            if (v & 0x40)
            {
                count = *ptr++;
                step = 3;
                cur.pad = 0;
                if (count == 0)
                {
                    done = 1;
                    out->out = out->in;
                    out->dir = 0xff;
                    return 1;
                }
            }
            else
            {
                (&cur)->x = *ptr++;
                short ny = *ptr++;
                cur.pad = v >> 7;
                cur.y = ny;
                cur.z = 0;
                int dx = (int)(&cur)->x - (int)out->x;
                int dy = (int)ny - (int)out->y;
                if (dx != 0 && dy != 0)
                {
                    int ax = dx;
                    if (ax < 0)
                    {
                        ax = -ax;
                    }
                    int ay = dy;
                    if (0 > ay)
                    {
                        ay = -ay;
                    }
                    if (ax > ay)
                    {
                        dy = 0;
                    }
                    else
                    {
                        dx = 0;
                        goto ydir;
                    }
                }
                if (dx > 1)
                {
                    cur.z = 0;
                    dx = 1;
                    goto xdir;
                }
                if (dx < -1)
                {
                    cur.z = 0;
                    dx = -1;
                    goto xdir;
                }
                ydir:
                if (dy <= 1)
                {
                    if (dy <= -2)
                    {
                        dy = -1;
                    }
                    else
                    {
                        dy = 1;
                    }
                }
                else
                {
                    dy = 1;
                }
                cur.z = 0;
                if (dx == 0)
                {
                    if (dy < 0)
                    {
                        out->dir = 1;
                    }
                    else
                    {
                        out->dir = 3;
                    }
                    goto setd;
                }
                xdir:
                if (dy == 0)
                {
                    if (dx < 0)
                    {
                        out->dir = 0;
                    }
                    else
                    {
                        out->dir = 2;
                    }
                }
                else
                {
                    cur.z = 0;
                    out->dir = 0xff;
                    out->w = 0xff;
                }
                setd:
                unsigned char d = out->dir;
                if (d != 0xff)
                {
                    cur.w = (d - 2) & 3;
                    return 1;
                }
                return 1;
            }
        }
        walk:
        step = (step + 1) & 3;
        if (step == 0)
        {
            bits = *ptr;
            ptr++;
        }
        {
            unsigned char d = bits & 3;
            out->dir = d;
            unsigned char nb = bits;
            cur.w = (d - 2) & 3;
            nb >>= 2;
            unsigned char nc = count;
            nc--;
            bits = nb;
            count = nc;
            d = (unsigned)d;
            (&cur)->x += *(short*)&DAT_00ab20d8[d];
            cur.y += *(short*)&DAT_00ab20e8[d];
            cur.z = 1;
            out->out = cur.in;
        }
        return 1;
    }
    else
    {
        goto walk;
    }
}
#pragma code_seg()


