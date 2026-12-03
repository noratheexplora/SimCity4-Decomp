#define V1(a) virtual void a();
struct S_00624AF0 { V1(a0) V1(a1) V1(a2) V1(a3) virtual void M10(int v); };
struct Hd_00624AF0 { char p[0x30]; char *arr; };
struct C_00624AF0 {
    char pad[0x358]; Hd_00624AF0 *h;
    void F(S_00624AF0 *s, int i);
};
#pragma code_seg(".text$00624AF0")
void C_00624AF0::F(S_00624AF0 *s, int i)
{
    s->M10(*(int *)(h->arr + i * 0x178 + 0x15c));
}
#pragma code_seg()

