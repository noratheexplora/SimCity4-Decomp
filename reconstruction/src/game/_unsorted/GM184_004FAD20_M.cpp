struct G184F_004FAD20 { char pad[0x84]; unsigned f; void F(unsigned m, bool on); };
#pragma code_seg(".text$004FAD20")
void G184F_004FAD20::F(unsigned m, bool on)
{
    f = on ? (f | m) : (f & ~m);
}
#pragma code_seg()
