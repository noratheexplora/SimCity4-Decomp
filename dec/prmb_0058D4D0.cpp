//@@block 0058D4D0
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct A_0058D4D0 { int a, b, c; void Fn_0058a630(); };
struct B_0058D4D0 { int d[7]; void Fn_0058a420(); };
struct S_0058D4D0 { int x; char *b, *e, *c; };
struct L_0058D4D0 { A_0058D4D0 a; B_0058D4D0 b; S_0058D4D0 s; };
struct T_0058D4D0 { void Fn_0058d070(unsigned p, void *a); void F(unsigned p); };
#pragma code_seg(".text$0058D4D0")
void T_0058D4D0::F(unsigned p)
{
    L_0058D4D0 l;
    l.a.a = 0;
    l.a.b = 1;
    l.a.c = 0;
    l.b.d[0] = 0;
    l.b.d[1] = 0;
    l.b.d[2] = 0;
    l.b.d[3] = 0;
    l.b.d[4] = 0;
    l.s.b = (char *)Alloc_0090CF54(8);
    l.s.c = l.s.b + 8;
    l.s.e = l.s.b;
    l.b.d[5] = 0;
    Fn_0058d070(p, &l.a);
    if (l.s.b)
    {
        Free_0090CF63(l.s.b);
    }
    *l.s.b = 0;
    l.b.Fn_0058a420();
    l.a.Fn_0058a630();
}
#pragma code_seg()
