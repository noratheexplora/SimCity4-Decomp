struct G16Buf { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G16Eff { char pad[0x8c]; G16Buf *buf; void Shutdown(G16Buf *o); };
#pragma code_seg(".text$005839C0")
void G16Eff::Shutdown(G16Buf *o)
{
    G16Buf *old = buf;
    if (o != old) {
        if (o) o->AddRef();
        buf = o;
        if (old) old->Release();
    }
}
#pragma code_seg()
