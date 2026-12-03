//@@block 005223C0
struct Obj4_005223C0 {
    int f0; float f4; int f8; unsigned fc; char rest[0x7c - 0x10];
    Obj4_005223C0(const Obj4_005223C0& o);
    ~Obj4_005223C0();
};
struct S4 { int f0; float f4; int f8; unsigned fc; void m521470(Obj4_005223C0* o); };
void FUN_00521620_005223C0(S4* s, char* t, char* t2, int* out, int z);
void FUN_00521550_005223C0(char* t, Obj4_005223C0 o, int x);
#pragma code_seg(".text$005223C0")
void FUN_005223c0_005223C0(S4* s, char* t, Obj4_005223C0 o, int x)
{
    if (o.f4 < s->f4)
    {
        goto other;
    }
    if (o.fc > s->fc)
    {
        other:
        int tmp;
        FUN_00521620_005223C0(s, t, t + 0x7c, &tmp, 0);
        s->m521470(&o);
    }
    else
    {
        FUN_00521550_005223C0(t, o, x);
        return;
    }
}
#pragma code_seg()
