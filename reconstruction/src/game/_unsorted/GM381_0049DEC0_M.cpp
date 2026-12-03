#pragma code_seg(".text$0049DEC0")
void __stdcall F_0049dec0(int *a, int *b)
{
    if (*a < 0) *a = 0;
    if (*b < 0) *b = 0;
    if (*a >= 0xc0) *a = 0xbf;
    if (*b >= 0xc0) *b = 0xbf;
}
#pragma code_seg()

