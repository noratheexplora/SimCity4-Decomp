//@@block 005D3250
struct N328d { int c0; N328d *parent, *left, *right; };
struct I328d { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct M328d {
  N328d *head; unsigned count;
  void Erase_005D2FE0(N328d *n);
  void clear() {
    if (count != 0) {
      Erase_005D2FE0(head->parent);
      head->left = head;
      head->parent = 0;
      head->right = head;
      count = 0;
    }
  }
};
struct Z328d {
  char pad[0xc]; char f0c; char pad1[3]; M328d m10; int pad2; M328d m1c; int pad3; int f28, f2c; char f30, f31; char pad4[2]; I328d *f34;
  void F();
};
#pragma code_seg(".text$005D3250")
void Z328d::F()
{
  f0c = 0;
  m10.clear();
  m1c.clear();
  *(volatile int*)&f28 = 0; *(volatile int*)&f2c = 0; *(volatile char*)&f30 = 0; *(volatile char*)&f31 = 0;
  I328d *p = *(I328d *volatile *)&f34;
  if (p) { f34 = 0; p->Rel(); }
}
#pragma code_seg()




