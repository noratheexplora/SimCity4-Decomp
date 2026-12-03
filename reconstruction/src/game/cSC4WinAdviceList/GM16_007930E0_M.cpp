struct G16Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Stop(); };
struct G16AL { char pad[0xd8]; G16Sub sub; void Base(); void Shutdown(); };
#pragma code_seg(".text$007930E0")
void G16AL::Shutdown()
{
    sub.Stop();
    Base();
}
#pragma code_seg()
