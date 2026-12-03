struct G181_0082BAB0_I_0082BAB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Test(int a, int b); };
struct G181_0082BAB0_N_0082BAB0 { G181_0082BAB0_N_0082BAB0* next; G181_0082BAB0_N_0082BAB0* prev; G181_0082BAB0_I_0082BAB0* obj; };
struct G181_0082BAB0 {
  char pad[0x20];
  G181_0082BAB0_N_0082BAB0* head;
  bool M(int a, int b);
};
#pragma code_seg(".text$0082BAB0")
bool G181_0082BAB0::M(int a, int b)
{
  G181_0082BAB0_N_0082BAB0* end = head;
  for (G181_0082BAB0_N_0082BAB0* n = end->next; n != end; n = n->next)
    if (n->obj->Test(a, b))
      return true;
  return false;
}
#pragma code_seg()
