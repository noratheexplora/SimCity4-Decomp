struct G16Buf { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G16Ref { G16Buf *p; G16Ref &operator=(G16Buf *o); };
#pragma code_seg(".text$005447B0")
G16Ref &G16Ref::operator=(G16Buf *o)
{
    G16Buf *old = p;
    if (o != old) {
        if (o) o->AddRef();
        p = o;
        if (old) old->Release();
    }
    return *this;
}
#pragma code_seg()
