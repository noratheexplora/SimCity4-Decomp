extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void __cdecl G162Free_005e5620(void *p);
void *__cdecl G162Alloc_005e55e0(unsigned n);
struct G162E_006199D0 {
    unsigned char n; int a; int b; void *data;
    G162E_006199D0 &operator=(const G162E_006199D0 &o);
};
#pragma code_seg(".text$006199D0")
G162E_006199D0 &G162E_006199D0::operator=(const G162E_006199D0 &o)
{
    if (data) { G162Free_005e5620(data); data = 0; }
    unsigned char c = o.n;
    n = c;
    a = o.a;
    b = o.b;
    if (c) {
        data = G162Alloc_005e55e0(c * 8);
        memcpy(data, o.data, n * 8);
    }
    return *this;
}
#pragma code_seg()
