struct G170R_Msg_0047DD60 { int type; unsigned a; unsigned b; };
struct G170R_P_0047DD60 { void Fn47aba0(unsigned v); void Fn47ca60(int q, unsigned a); };
struct G170R_T_0047DD60 {
  char pad[0x128];
  bool F0047DD60(int q, G170R_Msg_0047DD60 *m);
};
#pragma code_seg(".text$0047DD60")
bool G170R_T_0047DD60::F0047DD60(int q, G170R_Msg_0047DD60 *m)
{
  switch (m->type) {
  case 3:
    if (m->a == 0x287259f6) {
      unsigned b = m->b;
      switch (b) {
      case 0x6987b3fa: case 0x69433011: case 0x69433012: case 0x097cefb2: case 0x097cefb3: case 0xe9432dd7: case 0xe9432dd8:
        ((G170R_P_0047DD60 *)((char *)this - 0x128))->Fn47aba0(b);
        return true;
      }
    }
  case 5:
    if (m->a >= 0x41 && m->a <= 0x5a) {
      ((G170R_P_0047DD60 *)((char *)this - 0x128))->Fn47ca60(q, m->a);
      return true;
    }
    return false;
  }
  return false;
}
#pragma code_seg()
