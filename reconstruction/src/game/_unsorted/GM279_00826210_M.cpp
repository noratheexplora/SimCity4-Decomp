template<int N> struct I279_00826210 {};
template<int N> struct F279_00826210 : F279_00826210<N - 1> { virtual void f(I279_00826210<N>) = 0; };
template<> struct F279_00826210<0> {};
struct R279_00826210 { int l, t, r, b; };
struct V279_00826210 : F279_00826210<0x30 / 4> { virtual R279_00826210 *GetRect() = 0; };
struct T279_00826210 {
  bool Clip(V279_00826210 *v, R279_00826210 *dst, R279_00826210 *src, R279_00826210 *clip);
};
#pragma code_seg(".text$00826210")
bool T279_00826210::Clip(V279_00826210 *v, R279_00826210 *dst, R279_00826210 *src, R279_00826210 *clip)
{
  int d = src->r - v->GetRect()->r;
  if (d > 0) { src->r -= d; dst->r -= d; if (src->r <= src->l) goto fail; }
  d = -src->l;
  if (d > 0) { src->l += d; dst->l += d; if (src->l >= src->r) goto fail; }
  d = src->b - v->GetRect()->b;
  if (d > 0) { src->b -= d; dst->b -= d; if (src->b <= src->t) goto fail; }
  d = -src->t;
  if (d > 0) { src->t += d; dst->t += d; if (src->t >= src->b) goto fail; }
  if (clip) {
    d = src->r - clip->r;
    if (d > 0) { src->r -= d; dst->r -= d; }
    d = clip->l - src->l;
    if (d > 0) { src->l += d; dst->l += d; }
    d = src->b - clip->b;
    if (d > 0) { src->b -= d; dst->b -= d; }
    d = clip->t - src->t;
    if (d > 0) { src->t += d; dst->t += d; }
  }
  if (src->l < src->r && src->t < src->b) return true;
fail:
  return false;
}
#pragma code_seg()
