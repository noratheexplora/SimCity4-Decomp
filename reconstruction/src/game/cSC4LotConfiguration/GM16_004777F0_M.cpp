struct G16Str { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void Set(const void *s); };
struct G16LC { int a; int b; int pad; int c; void GetName(G16Str *out); };
#pragma code_seg(".text$004777F0")
void G16LC::GetName(G16Str *out)
{
    out->Set(&c);
}
#pragma code_seg()
