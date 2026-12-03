struct G46A_00738A50 { void M(int a); };
struct G46A_00739490 {
  bool M(int a);
};
#pragma code_seg(".text$00739490")
bool G46A_00739490::M(int a) {
  ((G46A_00738A50*)((char*)this - 4))->M(a);
  return true;
}
#pragma code_seg()
