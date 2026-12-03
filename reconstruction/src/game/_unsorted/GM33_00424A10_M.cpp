struct G33U { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual bool A(void*); virtual void B(unsigned); };
#pragma code_seg(".text$00424A10")
bool __cdecl G33V(unsigned char *p, G33U *o, bool b)
{
    if (b) return o->A(p);
    o->B(*p);
    return true;
}
#pragma code_seg()
