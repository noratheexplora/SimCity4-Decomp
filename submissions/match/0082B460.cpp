struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d) V4(e)
  virtual void V50(int a, unsigned c);
  V4(f) V4(g) V4(h)
  virtual void V84(int a, int b);
  V4(k) virtual void l0(); virtual void l1(); virtual void Va0();
};
struct S { char p[0x10]; Dev *d; };
unsigned __fastcall FUN_0082abf0(S *s, int x, unsigned c);
#pragma code_seg(".text$0082B460")
void __fastcall FUN_0082b460(S *s, int x, int a, int b, unsigned c)
{
    Dev *d = s->d;
    d->V50(0, FUN_0082abf0(s, x, c));
    s->d->V84(a, b);
    s->d->Va0();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
