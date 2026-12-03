struct IU_008104F0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct El_008104F0 { int a; IU_008104F0 *p; };
struct Vec_008104F0 { int p0, p1; El_008104F0 *first; El_008104F0 *x; El_008104F0 *end; El_008104F0 *y; El_008104F0 *cap; unsigned Grow_0080ff30(El_008104F0 *); };
struct G_008104F0 { void Push(IU_008104F0 *p, int a); };
#pragma code_seg(".text$008104F0")
void G_008104F0::Push(IU_008104F0 *p, int a)
{
    if (p)
    {
        p->AddRef();
    }
    El_008104F0 t;
    t.a = a;
    t.p = p;
    if (p)
    {
        p->AddRef();
    }
    Vec_008104F0 *v = (Vec_008104F0 *)((char *)this + 0xf8);
    if (v->end != v->cap - 1)
    {
        if (v->end)
        {
            El_008104F0 * c_68 = v->end;
            c_68->a = a;
            c_68->p = p;
            if (p)
            {
                p->AddRef();
            }
        }
        v->end++;
    }
    else
    {
        v->Grow_0080ff30(&t);
    }
    if (p)
    {
        p->Release();
        p->Release();
    }
}
#pragma code_seg()
