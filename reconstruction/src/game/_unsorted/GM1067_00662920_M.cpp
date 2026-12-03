//@@block 00662920
struct A20 { int z; };
struct B20 { int y; };
struct T20 : A20, B20 {};
bool FUN_004b5ca0(const B20* a, const B20* b);
__forceinline bool Less20(const B20* a, const B20* b) { return FUN_004b5ca0(a, b); }
#pragma code_seg(".text$00662920")
T20* FUN_00662920(T20* a, T20* b, T20* c)
{
    if (Less20(a, b)) {
        if (Less20(b, c)) return b;
        else if (Less20(a, c)) return c;
        else return a;
    } else if (Less20(a, c)) return a;
    else if (Less20(b, c)) return c;
    else return b;
}
#pragma code_seg()


