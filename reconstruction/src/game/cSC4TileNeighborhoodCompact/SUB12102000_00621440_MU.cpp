// @place 00621440 ?F@S621440_00621440@@QAEXXZ
struct S621440_00621440 {
  unsigned v;
  unsigned char Get(int i) const { return (unsigned char)(v >> (i * 8)); }
  void SetA_00621440(int i, unsigned char x) { v = (v & ~(0xffu << (i * 8))) | ((unsigned)x << (i * 8)); }
  void SetB_00621440(int i, unsigned char x) { v = ((unsigned)x << (i * 8)) | (v & ~(0xffu << (i * 8))); }
  void SetC_00621440(int i, unsigned char x) { v &= ~(0xffu << (i * 8)); v |= (unsigned)x << (i * 8); }
  void F();
};

void S621440_00621440::F() { for (int i = 0; i < 4; i++) SetC_00621440(i, Get(i) & 7); }
// submitted: noratheexplora
