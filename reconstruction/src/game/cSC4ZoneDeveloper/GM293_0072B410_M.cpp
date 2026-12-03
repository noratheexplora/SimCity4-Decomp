struct It_0072B410{
virtual void d0(){}
virtual void d1(){}
virtual void d2(){}
virtual void d3(){}
virtual void d4(){}
virtual void d5(){}
virtual void d6(){}
virtual void d7(){}
virtual void d8(){}
virtual void d9(){}
virtual void d10(){}
virtual void d11(){}
virtual void d12(){}
virtual void d13(){}
virtual void d14(){}
virtual void d15(){}
virtual void d16(){}
virtual void d17(){}
virtual void d18(){}
virtual void d19(){}
virtual void d20(){}
virtual void s21(int *, int *);
};
struct G_0072B410{ char p[0x24]; int w, h; char q[0x24]; int **rows; };
#pragma code_seg(".text$0072B410")
It_0072B410 * __fastcall FUN_0072b410(G_0072B410 *self, int _edx, int x, int y, char chk)
{
  if (x >= 0 && x < self->w && y >= 0 && y < self->h) {
    It_0072B410 *it = ((It_0072B410 ***)self->rows)[x * 3][y];
    if (!chk) return it;
    if (it) {
      int a, b;
      it->s21(&a, &b);
      if (x == a && y == b) return it;
    }
  }
  return 0;
}
