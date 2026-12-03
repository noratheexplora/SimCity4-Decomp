struct G98_005D6220N_005D6220 { G98_005D6220N_005D6220 *next; };
struct G98_005D6220Pg_005D6220 { int a, b; G98_005D6220N_005D6220 *freeList; int count; };
struct G98_005D6220P_005D6220 { int x; G98_005D6220Pg_005D6220 *cur; G98_005D6220N_005D6220 *NewPage_0090CF9A(); };
extern G98_005D6220P_005D6220 DAT_00b0a830;
#pragma code_seg(".text$005D6220")
void *__cdecl G98_005D6220()
{
    G98_005D6220N_005D6220 *p = DAT_00b0a830.cur->freeList;
    if (!p) p = DAT_00b0a830.NewPage_0090CF9A();
    DAT_00b0a830.cur->freeList = p->next;
    ++DAT_00b0a830.cur->count;
    return p;
}
#pragma code_seg()
