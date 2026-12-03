struct G58V_0050DCF0 { int end; void Free00614380(int p, int n); };
struct G58N_0050DCF0 { char pad[8]; int a; char pad1[4]; G58V_0050DCF0 v; char pad2[0x2c-0x14]; unsigned short ref; };
void __cdecl Free00800EC0_58(void *p, int sz);
struct G58_0050DCF0 { G58N_0050DCF0 *n; void Release(); };
#pragma code_seg(".text$0050DCF0")
void G58_0050DCF0::Release()
{
    G58N_0050DCF0 *p = n;
    if (p) {
        if (p->ref > 1) { p->ref--; return; }
        if (p->a) p->v.Free00614380(p->a, p->v.end - p->a);
        Free00800EC0_58(p, 0x30);
    }
}
#pragma code_seg()
