struct T80B_0080B420 { int a, b, c; };
void FUN_0080aef0_0080B420(int h, int idx, void *out);
struct S80B_0080B420 {
    int m0; int h; char pad8[0x1c - 8]; int conv; int count; int pad24; int pos;
    void Convert(T80B_0080B420 *t, void *out);
};
#pragma code_seg(".text$0080B420")
extern "C" bool __fastcall FUN_0080b420_0080B420(S80B_0080B420 *s, int, void *out)
{
    if (s->pos >= s->count) return false;
    if (s->conv) {
        T80B_0080B420 t;
        FUN_0080aef0_0080B420(s->h, s->pos, &t);
        s->Convert(&t, out);
    } else {
        FUN_0080aef0_0080B420(s->h, s->pos, out);
    }
    s->pos++;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
