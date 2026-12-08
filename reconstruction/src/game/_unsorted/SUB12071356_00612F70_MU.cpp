struct Rc9_00612F70 { int a; int b; int c; int d; int e; unsigned char fl; unsigned char f2; };
struct TC_00627100_1_00612F70 { long FUN_00627100(Rc9_00612F70*); };
int __cdecl _sscanf_00612F70(const char*, const char*, ...);
struct Ar9_00612F70 { long pad; char* str; };
#pragma code_seg(".text$00612F70")
void __cdecl FUN_00612f70_00612F70(int a1, Ar9_00612F70* a2, char* a3)
{
    int local_34;
    int local_30;
    int local_2c;
    int local_28;
    long local_24;
    unsigned local_20;
    Rc9_00612F70 r;
    char* c_7 = (*(char* *)&a2->str);
    int local_1c;
    local_2c = 0;
    char* c_81 = a2->str;
    local_30 = 0;
    local_28 = 0;
    local_34 = 0;
    if ((_sscanf_00612F70(c_7, " %lx , %lx , %lx , %lx , %d , %d , %d , %lx", &a2, &local_24, &local_20, &local_1c, &local_2c, &local_30, &local_28, &local_34)) >= 4)
    {
        r.a = (int)a2;
        r.b = local_24;
        r.c = local_20;
        r.d = local_1c;
        r.e = local_34;
        r.fl = (local_30 ? 0x80 : 0) + ((char)local_2c & 3);
        r.f2 = local_28 != 0;
        ((TC_00627100_1_00612F70*)(a3 + 0x44))->FUN_00627100(&r);
    }
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2
