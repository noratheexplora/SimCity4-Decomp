struct R86_006EB230_006EB230 { int a, b, c, d; void Union(const R86_006EB230_006EB230 *x, const R86_006EB230_006EB230 *y); };
struct C86_006EB230_006EB230 { char pad[0x338]; bool f338; char p1; bool f33a; char p2; R86_006EB230_006EB230 r; void M(const R86_006EB230_006EB230 *o); };
#pragma code_seg(".text$006EB230")
void C86_006EB230_006EB230::M(const R86_006EB230_006EB230 *o)
{
    if (f33a) { r.Union(&r, o); return; }
    f33a = true; f338 = true; r = *o;
}
#pragma code_seg()
