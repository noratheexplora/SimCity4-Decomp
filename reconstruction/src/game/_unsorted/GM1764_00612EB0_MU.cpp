struct Rc8_00612EB0 { int a; int b; int c; int d; int e; char fl; char f2; };
struct TC_00627100_1_00612EB0 { long FUN_00627100(Rc8_00612EB0*); };
int __cdecl _sscanf_00612EB0(const char*, const char*, ...);
struct Ar8_00612EB0 { long pad; char* str; };
#pragma code_seg(".text$00612EB0")
void __cdecl FUN_00612eb0_00612EB0(int a1, Ar8_00612EB0* a2, char* a3)
{
    const char *s = a2->str;
    unsigned long v2, v3, v4, v8;
    int v5, v6, v7;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    if (_sscanf_00612EB0(s, " %lx , %lx , %lx , %lx , %d , %d , %d , %lx", (unsigned long *)&a2, &v2, &v3, &v4, &v5, &v6, &v7, &v8) >= 4)
    {
        Rc8_00612EB0 r;
        r.a = (int)a2;
        r.b = v2;
        r.c = v3;
        r.d = v4;
        r.e = v8;
        unsigned char k = v6 ? 0x80 : 0;
        k += v5 & 3;
        r.fl = k;
        r.f2 = v7 != 0;
        ((TC_00627100_1_00612EB0*)(a3 + 0x50))->FUN_00627100(&r);
    }
}
#pragma code_seg()
