extern void *DAT_00b0a6a0;
#pragma code_seg(".text$005B9D90")
void __stdcall G42Push(void *p)
{
    if (p) {
        *(void**)p = DAT_00b0a6a0;
        DAT_00b0a6a0 = p;
    }
}
#pragma code_seg()
