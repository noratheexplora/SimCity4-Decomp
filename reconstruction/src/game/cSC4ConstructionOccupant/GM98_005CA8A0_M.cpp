struct G98_005CA8A0N_005CA8A0 { G98_005CA8A0N_005CA8A0 *next; };
struct G98_005CA8A0Pg_005CA8A0 { int a, b; G98_005CA8A0N_005CA8A0 *freeList; int count; };
struct G98_005CA8A0P_005CA8A0 { int x; G98_005CA8A0Pg_005CA8A0 *cur; G98_005CA8A0N_005CA8A0 *NewPage_0090CF9A(); };
extern G98_005CA8A0P_005CA8A0 DAT_00b0a808;
#pragma code_seg(".text$005CA8A0")
void *__cdecl G98_005CA8A0()
{
    G98_005CA8A0N_005CA8A0 *p = DAT_00b0a808.cur->freeList;
    if (!p) p = DAT_00b0a808.NewPage_0090CF9A();
    DAT_00b0a808.cur->freeList = p->next;
    ++DAT_00b0a808.cur->count;
    return p;
}
#pragma code_seg()
