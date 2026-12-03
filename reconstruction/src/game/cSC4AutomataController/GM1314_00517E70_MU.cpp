//@@block 00517E70
struct G1314F_00517E70_00517E70 { char pad[0x40]; unsigned f; void SetFlag(unsigned m, bool on); };
#pragma code_seg(".text$00517E70")
void G1314F_00517E70_00517E70::SetFlag(unsigned m, bool on)
{
    f = (on == true) ? (f | m) : (f & ~m);
}
#pragma code_seg()

