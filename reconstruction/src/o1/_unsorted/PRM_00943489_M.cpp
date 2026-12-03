// flags: o1
// d24: __uninitialized_copy of smart pointers (cAutoRefI-like: copy + AddRef through vtable slot 1)
struct d24Obj_00943489 { virtual void v0(); virtual void AddRef(); };
struct d24Ref_00943489 { d24Obj_00943489 *p; };
#pragma code_seg(".text$00943489")
d24Ref_00943489 *d24UCopy(d24Ref_00943489 *first, d24Ref_00943489 *last, d24Ref_00943489 *dst)
{
    d24Ref_00943489 * c_78 = *(d24Ref_00943489 * volatile*)&dst;
    d24Ref_00943489 *d = c_78;
    d24Ref_00943489 *f = first;
    while (f != last)
    {
        if (d)
        {
            d24Obj_00943489 * c_79 = f->p;
            d->p = c_79;
            if (d->p)
            {
                d->p->AddRef();
            }
        }
        ++f;
        ++d;
    }
    return d;
}
#pragma code_seg()
