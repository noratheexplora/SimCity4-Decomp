#pragma code_seg(".text$00603E00")
void __cdecl gm66_00603E00(int* a, int n) {
    int c = (n * n) >> 5;
    while (--c >= 0) a[c + 1 - 1 + 0] = 0;
}
#pragma code_seg()
