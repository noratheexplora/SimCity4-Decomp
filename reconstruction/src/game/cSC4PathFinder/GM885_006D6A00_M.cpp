//@@block 006D6A00
typedef unsigned char uchar;
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
void* FUN_009eeb70(void* d, const void* s, unsigned n);
uchar* FUN_006d6880(const uchar* f, const uchar* l, uchar* d);
template<class T> __forceinline const T& smax(const T& a, const T& b) { return a < b ? b : a; }
__forceinline uchar* ucopy(const uchar* f, const uchar* l, uchar* d)
{
  for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
  return d;
}
struct fwd_tag { };
struct VecU8 {
  uchar* b; uchar* e; uchar* c;
  void Insert(uchar* pos, const uchar* first, const uchar* last, fwd_tag);
};
#pragma code_seg(".text$006D6A00")
void VecU8::Insert(uchar* pos, const uchar* first, const uchar* last, fwd_tag)
{
  if (first != last) {
    unsigned n = last - first;
    if ((unsigned)(c - e) >= n) {
      unsigned after = e - pos;
      uchar* old = e;
      if (after > n) {
        ucopy(e - n, e, e);
        e += n;
        int k = (old - n) - pos;
        if (k > 0) FUN_009eeb70(old - k, pos, k);
        FUN_006d6880(first, last, pos);
      } else {
        const uchar* mid = first + after;
        ucopy(mid, last, e);
        e += n - after;
        ucopy(pos, old, e);
        e += after;
        FUN_006d6880(first, mid, pos);
      }
    } else {
      unsigned osz = e - b;
      unsigned len = osz + smax(osz, n);
      uchar* nb = len ? (uchar*)FUN_0090cf54(len) : 0;
      uchar* nf = ucopy(b, pos, nb);
      nf = ucopy(first, last, nf);
      nf = ucopy(pos, e, nf);
      if (b) FUN_0090cf63(b);
      b = nb;
      e = nf;
      c = nb + len;
    }
  }
}
#pragma code_seg()



