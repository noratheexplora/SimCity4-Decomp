struct G1728T2_801F80_00801F80 { int c; }; struct G1728T1_801F80_00801F80 { G1728T2_801F80_00801F80 *a; };
struct G1728AR_801F80_00801F80 { char pad[0x10]; G1728T1_801F80_00801F80 *p; operator G1728T1_801F80_00801F80*() const { return p; } };
struct G1728V_801F80_00801F80 { G1728AR_801F80_00801F80 *b, *e; G1728AR_801F80_00801F80* begin() const { return b; } bool empty() const { return b == e; } G1728AR_801F80_00801F80& front() { return *begin(); } };
struct G1728B1_801F80_00801F80 { virtual void F(int *out); };
struct G1728B0_801F80_00801F80 { virtual void h(); G1728V_801F80_00801F80 v; char pad[0x94 - 0xc]; };
struct G1728D_801F80_00801F80 : G1728B0_801F80_00801F80, G1728B1_801F80_00801F80 { void F(int *out); };
#pragma code_seg(".text$00801F80")
void G1728D_801F80_00801F80::F(int *out)
{
    if (!v.empty()) {
        G1728T1_801F80_00801F80 *x = v.front();
        if (x) { *out = x->a->c; return; }
    }
    *out = 0;
}
#pragma code_seg()
