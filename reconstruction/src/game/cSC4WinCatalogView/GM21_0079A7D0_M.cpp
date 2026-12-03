struct G21Fn { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G21Wcm { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4(); virtual G21Fn *GetFont(unsigned id); };
struct G21Cv { char pad[0x104]; G21Fn *font; void SetStyle(unsigned id); };
G21Wcm *__cdecl F00913c72();
#pragma code_seg(".text$0079A7D0")
void G21Cv::SetStyle(unsigned id)
{
    G21Fn *n = F00913c72()->GetFont(id);
    G21Fn *old = font;
    if (n != old) {
        if (n) n->AddRef();
        font = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
