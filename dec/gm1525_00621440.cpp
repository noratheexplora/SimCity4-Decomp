//@@block 00621440
struct S621440 {
  unsigned v;
  unsigned char Get(int i) const { return (unsigned char)(v >> (i * 8)) & 0xff; }
  void Set(int i, unsigned char x) { v = ((unsigned)x << (i * 8)) | (~(0xffu << (i * 8)) & v); }
  void F();
};
#pragma code_seg(".text$00621440")
void S621440::F() {
  for (int i = 0; i < 4; i++)
    Set(i, Get(i) & 7);
}
#pragma code_seg()

