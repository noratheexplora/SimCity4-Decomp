struct E_008050E0_008050E0 { int a, b, c; };
struct AP_008050E0_008050E0 {
    E_008050E0_008050E0 *c;
    void Dealloc_00614380(E_008050E0_008050E0 *p, unsigned n);
};
struct Obj_008050E0_008050E0 {
    unsigned short rc;
    E_008050E0_008050E0 *b;
    E_008050E0_008050E0 *e;
    AP_008050E0_008050E0 c;
};
void __cdecl Free_00800EC0_008050E0(void *p, unsigned n);
#pragma code_seg(".text$008050E0")
void __cdecl FUN_008050e0_008050E0(Obj_008050E0_008050E0 **first, Obj_008050E0_008050E0 **last)
{
    for (; first != last; ++first)
    {
        Obj_008050E0_008050E0 *o = *first;
        if (o)
        {
            if (o->rc > 1)
                --o->rc;
            else
            {
                if (o->b)
                    o->c.Dealloc_00614380(o->b, o->c.c - o->b);
                Free_00800EC0_008050E0(o, 0x10);
            }
        }
    }
}
#pragma code_seg()
