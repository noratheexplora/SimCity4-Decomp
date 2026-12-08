//@@block 006AD6B0
template<int N> struct Idx {};
struct E {};
template<int N, class B> struct FB : FB<N-1,B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FB<0,B> : B {};
struct Lc { int a[4]; int v; int b[2]; int z; };
struct O6 : FB<6,E> { virtual int s6(int a, Lc *l) = 0; };
struct O60 : FB<6,E> { virtual void s6() = 0; };
struct X : FB<51,E> { virtual char s51(int r) = 0; };
struct T6 {
  char pad[0x6c];
  X *x;
  char pad2[0x38];
  int a8;
  char FUN_006ad6b0(O6 *o, int *out);
};
#pragma code_seg(".text$006AD6B0")
char T6::FUN_006ad6b0(O6 *o, int *out)
{
    ((O60 *)o)->s6();
    if (!out)
    {
        return 1;
    }
    Lc l;
    X *xx;
    xx = x;
    if (!(x->s51((o->s6(a8, &l))) != 0))
    {
        return 0;
    }
    l.z = 0;
    int * c_56 = *(int * *)&out;
    *out = l.v;
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006AD6B0
// cleaner: volatile removed (automatic)
