struct O5D1C50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool V8(void *p, int x); };
struct H5D1C50 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual O5D1C50 *V4(); };
struct P5D1C50 { char pad[8]; };
struct Q5D1C50 { int a; char f; char pad[7]; H5D1C50 *h; long Fn(int x); };
struct D5D1C50 : P5D1C50, Q5D1C50 {};
#pragma code_seg(".text$005D1C50")
long Q5D1C50::Fn(int x)
{
    if (f)
    {
        D5D1C50 *d = (D5D1C50 *)this;
        if (h->V4()->V8(d, x))
        {
            return true;
            f = 1;
        }
    }
    return false;
    f = 0;
}
#pragma code_seg()

