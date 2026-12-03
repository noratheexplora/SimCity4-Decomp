struct A_8024F0_008024F0 { char pad[0x2c]; short rc; void AddRef() { ++rc; } void Release(); /* 0x50c660 */ };
struct B_8024F0_008024F0 { char pad[0xc]; short rc; void AddRef() { ++rc; } void Release(); /* 0x6160d0 */ };
struct C_8024F0_008024F0 { short rc; void AddRef() { ++rc; } void Release(); /* 0x616490 */ };
template <class T> struct IP_8024F0_008024F0 {
    T *p;
    IP_8024F0_008024F0 &operator=(const IP_8024F0_008024F0 &o)
    {
        if (&o != this) {
            T *n = o.p;
            T *old = p;
            if (n != old) {
                if (n)
                    n->AddRef();
                p = n;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
};
struct S_8024F0_008024F0 {
    IP_8024F0_008024F0<A_8024F0_008024F0> a;
    IP_8024F0_008024F0<B_8024F0_008024F0> b;
    IP_8024F0_008024F0<C_8024F0_008024F0> c;
    S_8024F0_008024F0 &operator=(const S_8024F0_008024F0 &o);
};
#pragma code_seg(".text$008024F0")
S_8024F0_008024F0 &S_8024F0_008024F0::operator=(const S_8024F0_008024F0 &o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    return *this;
}
#pragma code_seg()
