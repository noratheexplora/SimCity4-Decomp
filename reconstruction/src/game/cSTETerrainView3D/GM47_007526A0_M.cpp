struct G47B_007526A0_in { bool F(int,int,int); };
struct G47B_007526A0 {
  char pad[0x60]; G47B_007526A0_in* p;
  bool F(int a,int b,int c);
};
#pragma code_seg(".text$007526A0")
bool G47B_007526A0::F(int a,int b,int c) {
  if (p) return p->F(a,b,c);
  return false;
}
#pragma code_seg()
