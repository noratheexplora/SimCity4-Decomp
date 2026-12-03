#pragma code_seg(".text$00567000")
void __stdcall FUN_00567000(int d, int *a, int *b) {
    switch (d) {
    case 0:
        --*a;
        --*b;
        return;
    case 2:
        ++*a;
    case 1:
        --*b;
        return;
    case 3:
        ++*a;
        return;
    case 4:
        ++*a;
        ++*b;
        return;
    case 6:
        --*a;
    case 5:
        ++*b;
        return;
    case 7:
        --*a;
    default:
        return;
    }
}
#pragma code_seg()

