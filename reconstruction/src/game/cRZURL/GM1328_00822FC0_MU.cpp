//@@block 00822FC0
struct G331T_00822FC0_00822FC0 { G331T_00822FC0_00822FC0() {} };
struct G331S_00822FC0_00822FC0 { int a; int b; void Clr_004425C0(int a, int b); void Assign_00408A70(int a, int b, const G331T_00822FC0_00822FC0 &t); };
struct G331P_00822FC0_00822FC0 { int pad; G331S_00822FC0_00822FC0 s; };
void __stdcall G331Fn_00408A70_00822FC0(int a, int b, G331P_00822FC0_00822FC0 *const *pp);
struct G331X_00822FC0_00822FC0 { char pad[0x70]; G331S_00822FC0_00822FC0 cur; bool Parse(G331P_00822FC0_00822FC0 *p); };
#pragma code_seg(".text$00822FC0")
bool G331X_00822FC0_00822FC0::Parse(G331P_00822FC0_00822FC0 *p)
{
    G331S_00822FC0_00822FC0 *s = p ? &p->s : 0;
    if (s != &cur) cur.Assign_00408A70(s->a, s->b, G331T_00822FC0_00822FC0());
    p->s.Clr_004425C0(0, -1);
    return true;
}
#pragma code_seg()



