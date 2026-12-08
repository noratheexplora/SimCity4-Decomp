#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct T5E { V4(a) V4(b) V4(c) V4(d) V1(e) virtual void s(int, int); };
struct C5E {
    char pad[0x6c]; int a6c; char pad2[0x88 - 0x70]; int a88; char pad3[0x9c - 0x8c]; T5E *t;
    void M(int x);
};
#pragma code_seg(".text$005ED840")
void C5E::M(int x)
{
    a88 = x;
    if (t) t->s(a6c, x);
}
#pragma code_seg()

