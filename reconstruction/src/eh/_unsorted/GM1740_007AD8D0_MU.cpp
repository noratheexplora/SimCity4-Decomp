// flags: eh
struct P7A_007AD8D0 { int a; int b; int c; };
struct Tag_007AD8D0 { Tag_007AD8D0() {} };
void __cdecl FUN_00614430_007AD8D0(P7A_007AD8D0* p, char* f, char* l, const Tag_007AD8D0 &t, int z);
void __cdecl FUN_007aa9c0_007AD8D0(char* x, P7A_007AD8D0 v, char z);
#pragma code_seg(".text$007AD8D0")
void __cdecl FUN_007ad8d0_007AD8D0(P7A_007AD8D0* p, char* x, P7A_007AD8D0 v, int z)
{
    int t = ((1 << v.c) + v.b + v.a) - ((1 << p->c) + p->b + p->a);
    if (t < 0) goto ins;
    if (t != 0 || v.a >= p->a) { FUN_007aa9c0_007AD8D0(x, v, z); return; }
ins: FUN_00614430_007AD8D0(p, x, x + 0xc, Tag_007AD8D0(), 0);
        *p = v;
}
#pragma code_seg()
