struct R_0060C890 { int a,b,c,d; };
struct C_0060C890 { char pad[0x10]; R_0060C890 r; void f_0060C890(const R_0060C890*p); };
#pragma code_seg(".text$0060C890")
void C_0060C890::f_0060C890(const R_0060C890*p){ r = *p; int*m=(int*)this; if (m[6] < r.a) m[6] = r.a; if (m[7] < r.b) m[7] = r.b; }
#pragma code_seg()
