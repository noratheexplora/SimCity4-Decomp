struct Q_005A21C0 { int z[3]; void c_00408A20(const Q_005A21C0*); };
struct S_005A21C0 { int a; int b; Q_005A21C0 sub; };
struct V_005A21C0 { int pad; S_005A21C0*finish; S_005A21C0*eos;
 void Ins_005A2220(S_005A21C0*, const S_005A21C0*, char*, int, int);
 void f_005A21C0(const S_005A21C0*x); };
#pragma code_seg(".text$005A21C0")
void V_005A21C0::f_005A21C0(const S_005A21C0*x){
 if (finish != eos) {
  S_005A21C0*p=finish;
  if (p) { p->a = x->a; p->b = x->b; p->sub.c_00408A20(&x->sub); }
  ++finish;
 } else { char flag = 0; Ins_005A2220(finish, x, &flag, 1, 1); }
}
#pragma code_seg()
