//@@block 005E3AC0
typedef int (__cdecl *FillGetFn)(int x, bool y, void *data);
typedef void (__cdecl *FillSetFn)(int x, bool y, int value, void *data);
typedef bool (__cdecl *FillCmpFn)(int x, int y, int value, void *data);

struct FillSeg { int y, xl, xr, dy; };

struct FillStack {
    FillSeg s[10000];
    FillSeg *sp;
    FillStack() : sp(s) {}
    void Push(int y, int xl, int xr, int dy);
    short Pop(int *y, int *xl, int *xr, int *dy);
};

struct FillDefaultData { FillGetFn get; void *data; int _pad_prm[1]; };
bool __cdecl FillDefaultCompare(int x, int y, int value, void *data);

#pragma code_seg(".text$005E3AC0")
void __cdecl SeedFill(int x, int y, int nv, int x0, int y0, int x1, int y1,
                      FillGetFn get, void *getData, FillSetFn set, void *setData,
                      FillCmpFn cmp, void *cmpData)
{
    int l;
    int xl;
    int xr;
    int ov = get(x, y, getData);
    FillStack *stk = new FillStack;
    FillDefaultData def;
    if (cmp == 0)
    {
        cmp = FillDefaultCompare;
        def.get = get;
        if (nv == ov)
        {
            return;
        }
        cmpData = &def;
        def.data = getData;
    }
    else
    {
        if (cmp == FillDefaultCompare)
        {
            if (nv == ov)
            {
                return;
            }
        }
    }
    if (x >= x0 && x < x1 && y >= y0 && y < y1)
    {
        if (y >= y1 - 1)
        {
            stk->Push(y - 1, x, x, 1);
            stk->Push(y, x, x, -1);
        }
        else
        {
            stk->Push(y, x, x, 1);
            stk->Push(y + 1, x, x, -1);
        }
    }
    else
    {
        goto done;
    }
    {
        int dy;
        while (stk->sp > stk->s)
        {
            {
                {
                    stk = *(FillStack * volatile*)&stk;
                    stk->Pop(&y, &xl, &xr, &dy);
                    for (x = xl; x >= x0 && cmp(x, y, ov, cmpData); x--)
                    {
                        set(x, y, nv, setData);
                    }
                    if (x >= xl)
                    {
                        goto skip;
                    }
                    l = x + 1;
                    if (l < xl)
                    {
                        if (y - dy >= y0 && y - dy < y1)
                        {
                            stk->Push(y, l, xl - 1, -dy);
                        }
                    }
                    x = xl + 1;
                    do
                    {
                        for (; x < x1 && cmp(x, y, ov, cmpData); ++x)
                        {
                            set(x, y, nv, setData);
                        }
                        if (y + dy >= y0 && y + dy < y1 && stk->sp < stk->s + 10000)
                        {
                            stk->sp->y = y;
                            stk->sp->xl = l;
                            stk->sp->xr = x - 1;
                            stk->sp->dy = dy;
                            stk->sp++;
                        }
                        if (x > xr + 1)
                        {
                            if (y - dy >= y0 && y - dy < y1 && stk->sp < stk->s + 10000)
                            {
                                stk->sp->y = y;
                                y1 = (int)(*(FillSeg * volatile*)&stk->sp);
                                stk->sp->xl = xr + 1;
                                (*(FillSeg * volatile*)&stk->sp)->xr = x - 1;
                                (*(FillSeg * volatile*)&stk->sp)->dy = -dy;
                                stk->sp++;
                            }
                        }
                        skip:
                        for (x++; x <= xr && !cmp(x, y, ov, cmpData); x++)
                        {
                            ;
                        }
                        l = x;
                    }
                    while (x <= xr);
                }
            }
        }
    }
    done:
    delete stk;
}
#pragma code_seg()
