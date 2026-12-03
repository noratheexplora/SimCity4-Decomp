struct I004E2570_004E2570 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual bool Q(int id); };
struct C004E2570_004E2570 { int a; I004E2570_004E2570 *p; bool ok; bool A(I004E2570_004E2570 *n); };
#pragma code_seg(".text$004E2570")
bool C004E2570_004E2570::A(I004E2570_004E2570 *n)
{
    if (n == p) return ok;
    if (n->Q(0x4002)) { p = n; ok = true; return true; }
    p = n; ok = false; return false;
}
#pragma code_seg()
