// 12-bit (4:4:4) colour-keyed blit into a 1:5:5:5 surface.
struct Surface16_00827BB0_00827BB0 { unsigned short* bits; int pitch; int a, b, c, d; };
#pragma code_seg(".text$00827BB0")
void Blit444To1555Keyed_00827BB0_00827BB0(int w, int h, Surface16_00827BB0_00827BB0 dst, Surface16_00827BB0_00827BB0 src, Surface16_00827BB0_00827BB0 unused, unsigned key)
{
  unsigned short* dp = dst.bits;
  unsigned short* sp = src.bits;
  do {
    unsigned short* d = dp;
    int n = w;
    do {
      unsigned v = *(unsigned short*)((char*)sp - (char*)dp + (char*)d);
      if ((v & 0xfff) != key) {
        v = ((v & 0xf) + ((v & 0xf0) + (v & 0xf00) * 2) * 2) * 2;
        *d = (unsigned short)((v + ((v >> 4) & 0x421)) | 0x8000);
      }
      d++;
    } while (--n);
    dp = (unsigned short*)((char*)dp + dst.pitch);
    sp = (unsigned short*)((char*)sp + src.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: wave8-d; model claude-opus-5-5
