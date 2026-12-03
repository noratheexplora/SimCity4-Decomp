struct T4FB9F0_004FB9F0 { int a, b, c; };
T4FB9F0_004FB9F0 *__cdecl FUN_00506280(T4FB9F0_004FB9F0 *a, T4FB9F0_004FB9F0 *b, T4FB9F0_004FB9F0 *c, unsigned *d, int e);
struct V4FB9F0_004FB9F0 {
    T4FB9F0_004FB9F0 *start, *finish, *eos;
    T4FB9F0_004FB9F0 *erase(T4FB9F0_004FB9F0 *first, T4FB9F0_004FB9F0 *last);
};
#pragma code_seg(".text$004FB9F0")
T4FB9F0_004FB9F0 *V4FB9F0_004FB9F0::erase(T4FB9F0_004FB9F0 *first, T4FB9F0_004FB9F0 *last)
{
    unsigned n; T4FB9F0_004FB9F0 *e = finish;
    finish = FUN_00506280(last, e, first, &n, 0);
    return first;
}
#pragma code_seg()
