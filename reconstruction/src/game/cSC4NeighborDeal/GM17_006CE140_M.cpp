struct G17Ds { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();  virtual void Put(int v); };
struct G17D { char pad[0x64]; int date; void Get(G17Ds *o); };
#pragma code_seg(".text$006CE140")
void G17D::Get(G17Ds *o)
{
    o->Put(date);
}
#pragma code_seg()
