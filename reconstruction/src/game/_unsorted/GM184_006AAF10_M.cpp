struct G184F_006AAF10 { char pad[0x58]; unsigned f; void F(unsigned m, bool on); };
#pragma code_seg(".text$006AAF10")
void G184F_006AAF10::F(unsigned m, bool on)
{
    f = on ? (f | m) : (f & ~m);
}
#pragma code_seg()
