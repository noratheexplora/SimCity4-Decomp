struct I004E2A00_004E2A00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Q(); };
struct C004E2A00_004E2A00 { int a; I004E2A00_004E2A00 *p; bool ok; bool F(I004E2A00_004E2A00 *n); };
#pragma code_seg(".text$004E2A00")
bool C004E2A00_004E2A00::F(I004E2A00_004E2A00 *n)
{
    if (n == p) return ok;
    unsigned r = n->Q();
    p = n;
    if (r != 0x6a11bd2b) { ok = false; return false; }
    ok = true;
    return true;
}
#pragma code_seg()
