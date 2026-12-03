struct R83_0080EEF0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct C83_0080EEF0 { char pad[0x178]; R83_0080EEF0 *p; int q; void M(R83_0080EEF0 *n, int x); };
#pragma code_seg(".text$0080EEF0")
void C83_0080EEF0::M(R83_0080EEF0 *n, int x)
{
    if (n) n->AddRef();
    if (p) p->Release();
    p = n;
    q = x;
}
#pragma code_seg()
