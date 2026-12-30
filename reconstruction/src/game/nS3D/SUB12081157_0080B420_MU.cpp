struct T80B_0080B420 { int a, b, c; };
void FUN_0080aef0_0080B420(int h, int idx, void *out);
struct S80B_0080B420 {
    int m0; int h; char pad_0x8[0x1c - 8]; int conv; int count; int pad24; int pos;
    void Convert(T80B_0080B420 *t, void *out);
    bool FUN_0080b420(void *out);
};
#pragma code_seg(".text$0080B420")
bool S80B_0080B420::FUN_0080b420(void *out)
{
    if (pos >= count) return false;
    if (conv) {
        T80B_0080B420 t;
        FUN_0080aef0_0080B420(h, pos, &t);
        Convert(&t, out);
    } else {
        FUN_0080aef0_0080B420(h, pos, out);
    }
    pos++;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
