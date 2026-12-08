//@@block 007D0230
struct E373 { int a[9]; };
struct T373 {};
void * __cdecl Alloc373(unsigned n);
void __cdecl Free373(void *p);
E373 * __cdecl UCopy373(const E373 *b, const E373 *e, E373 *d, const T373 &t);
void __cdecl Destroy373(E373 *b, E373 *e, const T373 &t);
E373 * __cdecl Copy373(const E373 *b, const E373 *e, E373 *d, const T373 &t, int *dist);
struct V373 { E373 *s, *f, *e; V373 &Assign(const V373 &x); };
#pragma code_seg(".text$007D0230")
V373 &V373::Assign(const V373 &x)
{
    T373 c_7;
    T373 c_160;
    T373 c_839;
    if (&x != this)
    {
        const E373 *xb = x.s;
        const E373 *xe = x.f;
        const unsigned xlen = xe - xb;
        T373 t;
        if (xlen > (unsigned)(e - s))
        {
            E373 *tmp = xlen != 0 ? (E373 *)Alloc373(xlen * sizeof(E373)) : 0;
            c_839 = t;
            UCopy373(xb, xe, tmp, c_839);
            c_160 = t;
            Destroy373(s, f, c_160);
            if (s != 0)
            {
                Free373(s);
            }
            e = tmp + xlen;
            s = tmp;
        }
        else
        {
            if ((unsigned)(f - s) >= xlen)
            {
                c_7 = t;
                E373 *i = Copy373(xb, xe, s, c_7, 0);
                Destroy373(i, f, c_7);
            }
            else
            {
                T373 c_866 = t;
                Copy373(xb, xb + (f - s), s, c_866, 0);
                UCopy373(x.s + (f - s), x.f, f, c_866);
            }
        }
        f = s + xlen;
    }
    return *this;
}
// submitted: wave24-a; model claude-opus-5-5
// fixes-bug: best draft has no return on the reallocate and copy branches (falls off end, eax not set; original does mov eax,esi at 007D02E1 and 007D0334)
// improves: 007D0230
