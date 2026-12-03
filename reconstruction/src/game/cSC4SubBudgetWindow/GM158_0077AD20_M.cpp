struct G158O_0077AD20 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G158E_0077AD20 {
    G158O_0077AD20 *p; int a; int b;
    G158E_0077AD20 &operator=(const G158E_0077AD20 &o)
    {
        if (&o != this) {
            G158O_0077AD20 *n = o.p;
            G158O_0077AD20 *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        a = o.a; b = o.b;
        return *this;
    }
};
#pragma code_seg(".text$0077AD20")
G158E_0077AD20 *__cdecl G158Copy_0077AD20(G158E_0077AD20 *first, G158E_0077AD20 *last, G158E_0077AD20 *dst)
{
    for (int n = last - first; n > 0; --n) {
        *dst = *first;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
