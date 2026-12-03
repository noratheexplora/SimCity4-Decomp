struct G14CS { virtual void v0(); virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual void h(); virtual void i(); virtual void j(); virtual void k(); virtual void l();
 virtual float Now();
 char p[0xa8c-4]; float start; float F(); };
#pragma code_seg(".text$00527570")
float G14CS::F() { return Now() - start; }
#pragma code_seg()
