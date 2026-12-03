struct G98_00648580C_00648580 { G98_00648580C_00648580 *next; char pad[0x27c]; };
struct G98_00648580Pg_00648580 { int a, b; G98_00648580C_00648580 *freeList; int c; G98_00648580C_00648580 cells[0x66]; };
G98_00648580Pg_00648580 *__cdecl G98_0090D8E0(int n);
#pragma code_seg(".text$00648580")
G98_00648580Pg_00648580 *__cdecl G98_00648580() {
G98_00648580Pg_00648580 *pg = G98_0090D8E0(0x10); G98_00648580C_00648580 *prev = 0, *last = 0; G98_00648580C_00648580 *c = &pg->cells[0x65]; int n = 0x66; do { c->next = prev; last = c; prev = c; --c; } while (--n); pg->freeList = last; pg->c = 0; return pg;
}
#pragma code_seg()
