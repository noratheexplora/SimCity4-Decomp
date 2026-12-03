struct G38F { char pad[0x38]; short cnt; char p2[10]; unsigned flags; bool M(unsigned m); };
#pragma code_seg(".text$00826490")
bool G38F::M(unsigned m)
{
    flags &= ~m;
    --cnt;
    return true;
}
#pragma code_seg()
