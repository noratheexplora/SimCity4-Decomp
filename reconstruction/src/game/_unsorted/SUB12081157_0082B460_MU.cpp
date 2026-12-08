struct Dev_0082B460 {
#define V4_0082B460(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_0082B460(a) V4_0082B460(b) V4_0082B460(c) V4_0082B460(d) V4_0082B460(e)
  virtual void V50(int a, unsigned c);
  V4_0082B460(f) V4_0082B460(g) V4_0082B460(h)
  virtual void V84(int a, int b);
  V4_0082B460(k) virtual void l0_0082B460(); virtual void l1_0082B460(); virtual void Va0();
};
struct S { char p[0x10]; Dev_0082B460 *d; };
unsigned __fastcall FUN_0082abf0_0082B460(S *s, int x, unsigned c);
#pragma code_seg(".text$0082B460")
void __fastcall FUN_0082b460_0082B460(S *s, int x, int a, int b, unsigned c)
{
    Dev_0082B460 *d = s->d;
    d->V50(0, FUN_0082abf0_0082B460(s, x, c));
    s->d->V84(a, b);
    s->d->Va0();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
