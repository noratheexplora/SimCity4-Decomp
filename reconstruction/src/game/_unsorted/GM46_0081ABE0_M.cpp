struct G46AA_0081ABE0_T { char d[0x18]; void Copy(const G46AA_0081ABE0_T *s); };
struct G46AA_0081ABE0 {
  int pad;
  G46AA_0081ABE0_T *last, *end;
  void Insert(G46AA_0081ABE0_T *pos, const G46AA_0081ABE0_T *x, const G46AA_0081ABE0_T *const *px, int a, int b);
  void Push(const G46AA_0081ABE0_T *x);
};
#pragma code_seg(".text$0081ABE0")
void G46AA_0081ABE0::Push(const G46AA_0081ABE0_T *x) {
  if (last != end) {
    if (last) last->Copy(x);
    last++;
  } else
    Insert(last, x, &x, 1, 1);
}
#pragma code_seg()
