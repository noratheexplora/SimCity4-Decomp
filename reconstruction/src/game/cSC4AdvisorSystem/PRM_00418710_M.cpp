struct G320I_00418710 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void F(int a); };
struct G320_00418710 { int a; G320I_00418710 *p; void Do(); };
#pragma code_seg(".text$00418710")
void G320_00418710::Do()
{
    G320I_00418710 *q = p;
    int v = a;
    if (q)
    {
        q->F(v);
    }
    G320I_00418710 * c_24 = p;
    if (c_24)
    {
        c_24->Rel();
    }
}
#pragma code_seg()
