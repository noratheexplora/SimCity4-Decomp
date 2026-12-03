struct T_0072A750 { int a,b,c,d; };
struct O_0072A750 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();
 virtual void f14_0072A750(T_0072A750*); };
struct C_0072A750 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual int f10_0072A750(T_0072A750*, int, int);
 int f_0072A750(O_0072A750*o, int a, int b); };
#pragma code_seg(".text$0072A750")
int C_0072A750::f_0072A750(O_0072A750*o, int a, int b){ T_0072A750 t; o->f14_0072A750(&t); return f10_0072A750(&t, a, b); }
#pragma code_seg()
