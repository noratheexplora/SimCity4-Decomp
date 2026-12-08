// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Obj86 { short type; short slot; };
struct Slot86 { int pad[4]; void *res; int rest[60]; };
extern Slot86 *g_slots86;
void FUN_008702c0(void *res);
#pragma code_seg(".text$0086D280")
void FUN_0086d280(Obj86 *o)
{
    Slot86 *s = &g_slots86[o->slot];
    if (s->res)
        FUN_008702c0(s->res);
}
#pragma code_seg()
// submitted: wave4-b; model claude-opus-5-5
