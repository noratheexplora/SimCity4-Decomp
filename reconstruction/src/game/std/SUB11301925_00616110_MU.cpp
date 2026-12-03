//@@block 00616110
struct G58V_00616110_00616110 { short *end; void Free00614380(short *p, int n); };
struct G58N_00616110_00616110 { short *a; int pad; G58V_00616110_00616110 v; unsigned short ref; short pad2; };
void __cdecl Free00800EC0_58_00616110(void *p, int sz);
struct G58_00616110_00616110 { G58N_00616110_00616110 *n; void Release(); };
#pragma code_seg(".text$00616110")
void G58_00616110_00616110::Release()
{
    G58N_00616110_00616110 *p = n;
    if (p) {
        if (p->ref > 1) { p->ref--; return; }
        if (p->a) p->v.Free00614380(p->a, p->v.end - p->a);
        Free00800EC0_58_00616110(p, 0x10);
    }
}
#pragma code_seg()
// submitted: wave3-d; model claude-opus-5-5
