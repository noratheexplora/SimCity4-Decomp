struct G18Amb { char pad[0xd]; char paused; void A(int); void B(int); void Pause(char p); };
#pragma code_seg(".text$004E6210")
void G18Amb::Pause(char p)
{
  paused = p;
  A(0x7fffffff);
  B(0x7fffffff);
}
#pragma code_seg()
