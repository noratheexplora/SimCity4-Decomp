struct G38R { char pad[0x78]; void F462c10(int a); };
struct G38D { char pad[0x18]; unsigned id; char p2[0x5c]; G38R r; };
struct G38U { char pad[0x10]; G38D *p; void M(int a); };
#pragma code_seg(".text$00518A00")
void G38U::M(int a)
{
    G38D *q = p;
    if (q && q->id == 0x6a1628ba)
        ((G38R *)((char *)q + 0x78))->F462c10(a);
}
#pragma code_seg()
