struct G16Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
G16Sa *__cdecl F008793EC();
struct G16FontPtr { void *p; G16FontPtr(); };
#pragma code_seg(".text$005D4920")
G16FontPtr::G16FontPtr()
{
    p = 0;
    G16Sa *s = F008793EC();
    if (s)
        s->Create(0x20673960, 0x673960, &p);
}
#pragma code_seg()
