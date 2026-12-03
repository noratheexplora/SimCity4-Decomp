struct V131_00744CA0 { float h; char pad[0x1f]; unsigned char fl; };
struct A131_00744CA0 { char pad[0x18]; V131_00744CA0 *v; };
extern float DAT_00b0d5dc;
struct T131_00744CA0 {
  char pad[0x24]; char *p24; char pad2[0x6c-0x28]; V131_00744CA0 *vs; char pad3[0x7c-0x70]; float f7c;
  void Raise(int i, float d);
};
#pragma code_seg(".text$00744CA0")
void T131_00744CA0::Raise(int i, float d) {
  V131_00744CA0 *e = &vs[i];
  if (!(e->fl & 0x40)) {
    float nv = d + e->h;
    float *o = (float*)(*(char**)(p24 + 0x18) + i*36);
    e->h = nv;
    if (e->h > DAT_00b0d5dc) e->h = DAT_00b0d5dc;
    *o = f7c - e->h;
  }
}
#pragma code_seg()
