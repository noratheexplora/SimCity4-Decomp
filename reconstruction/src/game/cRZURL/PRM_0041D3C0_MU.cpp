typedef void (__fastcall *G92F_0041D3C0)(void *);
#pragma code_seg(".text$0041D3C0")
void __stdcall G92M_0041D3C0_0041D3C0(char *base, int size, int count, G92F_0041D3C0 fn_0041D3C0)
{
    base = base + size * count;
    while (--count >= 0)
    {
        base -= size;
        fn_0041D3C0(base);
    }
}
#pragma code_seg()
