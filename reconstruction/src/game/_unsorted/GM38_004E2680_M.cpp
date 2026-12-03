struct G38I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual bool Q(int id); };
struct G38C { int a; G38I *p; bool ok; bool A(G38I *n); bool B(G38I *n); bool C(G38I *n); };
#pragma code_seg(".text$004E2680")
bool G38C::A(G38I *n)
{
    if (n == p) return ok;
    if (n->Q(0x4219)) { p = n; ok = true; return true; }
    p = n; ok = false; return false;
}
#pragma code_seg(".text$004E2780")
bool G38C::B(G38I *n)
{
    if (n == p) return ok;
    if (n->Q(0x420e)) { p = n; ok = true; return true; }
    p = n; ok = false; return false;
}
#pragma code_seg(".text$004E28E0")
bool G38C::C(G38I *n)
{
    if (n == p) return ok;
    if (n->Q(0x4206)) { p = n; ok = true; return true; }
    p = n; ok = false; return false;
}
#pragma code_seg()
