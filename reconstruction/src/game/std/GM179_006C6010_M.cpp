struct G179_It006C6010_006C6010 { int *cur; int *first; int *last; int **node; void Add(int n); };
#pragma code_seg(".text$006C6010")
void G179_It006C6010_006C6010::Add(int n) {
 int off = (cur - first) + n;
 if (off >= 0 && off < 32) { cur += n; } else {
 int k = off > 0 ? off / 32 : (off + 1) / 32 - 1;
 int **nn = node + k; node = nn; first = *nn; last = first + 32; cur = first + (off - k * 32);
 }
}
#pragma code_seg()
