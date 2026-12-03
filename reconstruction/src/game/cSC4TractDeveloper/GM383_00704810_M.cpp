#pragma code_seg(".text$00704810")
void FUN_00704810(int *last, int val, bool (__cdecl *cmp)(int, int))
{
    int *next = last - 1;
    while (cmp(val, *next)) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg()

