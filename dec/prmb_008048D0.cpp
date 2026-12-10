struct O1 { short pad; unsigned short rc; void FUN_008045b0(); };
struct W { void FUN_00614380(void *p, bool n); };
struct O2 { unsigned short *b; int p; unsigned short *e; unsigned short rc; };
void __stdcall FUN_00800ec0(void *p, int n);
#pragma code_seg(".text$008048D0")
O1 **__cdecl F008048D0(O1 **first, O1 **last, O1 **d)
{
    O1 ** c_54 = *(O1 ** volatile*)&last;
    int n = c_54 - first;
    if (n > 0)
    {
        do
        {
            if (first != d)
            {
                O1 *s = *first;
                O1 *o = *d;
                if (s != o)
                {
                    if (s)
                    {
                        s->rc++;
                    }
                    *d = s;
                    if (o)
                    {
                        o->FUN_008045b0();
                    }
                }
            }
            first++;
            d++;
        }
        while (--n);
    }
    return d;
}





O2 **__cdecl F00804930(O2 **first, O2 **last, O2 **d)
{
    int n = last - first;
    if (n > 0) do {
        --last; --d;
        if (last != d) {
            O2 *s = *last; O2 *o = *d;
            if (s != o) {
                if (s) s->rc++;
                *d = s;
                if (o) {
                    unsigned short r = o->rc;
                    if (r > 1) o->rc = r - 1;
                    else {
                        if (o->b) ((W *)&o->e)->FUN_00614380(o->b, o->e - o->b);
                        FUN_00800ec0(o, 0x10);
                    }
                }
            }
        }
    } while (--n);
    return d;
}
#pragma code_seg()
