struct T521_G1747_00521550 { int a; float f; int b; unsigned c; char rest[0x7c - 0x10]; T521_G1747_00521550(const T521_G1747_00521550 &); T521_G1747_00521550 &operator=(const T521_G1747_00521550 &); ~T521_G1747_00521550(); }; // operator= 0x521470, dtor 0x50BDE0
struct Cmp521_G1747_00521550 {
bool operator()(const T521_G1747_00521550 &x, const T521_G1747_00521550 &y) const { return x.f < y.f || x.c > y.c; }
};
//@DECL
#pragma code_seg(".text$00521550")
void __cdecl UnguardedLinearInsert521_00521550(T521_G1747_00521550 *last, T521_G1747_00521550 val, Cmp521_G1747_00521550 comp)
{
    T521_G1747_00521550 *next = last;
    --next;
    unsigned vc = val.c;
    while (val.f < next->f || vc > next->c)
    {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;

}
#pragma code_seg()
