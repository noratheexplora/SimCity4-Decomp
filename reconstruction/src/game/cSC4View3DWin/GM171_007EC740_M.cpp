struct G171_M_007EC740 { int a, b; unsigned id; };
struct G171_T_007EC740 {
  char pad[0x20c]; char d20c[8]; char d214[8]; char d21c[8];
  void F6DA0(int z);
  void F5C10(unsigned a, unsigned b, int c, unsigned d);
  void F6EE0(int a, unsigned b, unsigned c, unsigned d, void *e);
  void On(int a, G171_M_007EC740 *m);
};
#pragma code_seg(".text$007EC740")
void G171_T_007EC740::On(int a, G171_M_007EC740 *m)
{
  switch (m->id) {
  case 0x29920899: F6EE0(a, 0x29920899, 0x8a3f1505, 0x4a2b2466, d20c); return;
  case 0x30: F6DA0(0); return;
  case 0x991ee13: F5C10(0xe9949936, 0x69923479, a, 0x991ee13); return;
  case 0xa998af42: F6EE0(a, 0xa998af42, 0x8a3f14dc, 0x4a2b2466, d214); return;
  case 0xc998af00: F6EE0(a, 0xc998af00, 0x8a3f1502, 0x4a2b2466, d21c); return;
  }
}
#pragma code_seg()
