//@@block 005FDD40
struct I5FD { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct E5FD { int a; I5FD *p; };
#pragma code_seg(".text$005FDD40")
E5FD * __cdecl FUN_005fdd40(E5FD *first, E5FD *last, E5FD *dlast)
{
    for (int n = last - first; n > 0; --n)
    {
        --last;
        --dlast;
        dlast->a = last->a;
        if (&last->p != &dlast->p)
        {
            I5FD *s = last->p;
            I5FD *o = dlast->p;
            if (s != o)
            {
                if (s)
                {
                    s->AddRef();
                }
                dlast->p = s;
                if (o)
                {
                    o->Release();
                }
            }
        }
    }
    return dlast;
}
#pragma code_seg()
