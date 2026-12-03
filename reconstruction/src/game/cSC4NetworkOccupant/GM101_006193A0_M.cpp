struct G101N_006193A0 { char *GetOwner(); };
#pragma code_seg(".text$006193A0")
char *G101N_006193A0::GetOwner()
{
    char *a = (char *)this - 0x17c;
    char *b = a ? (char *)this - 0x144 : 0;
    if (b == 0) return 0;
    return b + 4 + *(int *)(*(int *)(b + 4) + 4);
}
#pragma code_seg()
