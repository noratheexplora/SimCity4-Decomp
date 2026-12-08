struct S7D_007D2720 { char on; char pad[0x37]; int v; };
#pragma code_seg(".text$007D2720")
void __fastcall FUN_007d2720_007D2720(char *p)
{
    S7D_007D2720 *s = (S7D_007D2720 *)p;
    if (s->on) { s->on = 0; s->v = 0; }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
