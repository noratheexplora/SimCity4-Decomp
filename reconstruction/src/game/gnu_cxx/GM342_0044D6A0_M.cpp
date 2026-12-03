extern char PTR_FUN_00a80810[];
struct B44_0044D6A0 { void Init(char *src, unsigned a, unsigned b, void *c); };
#pragma code_seg(".text$0044D6A0")
void FUN_0044d6a0(char *d, char *s)
{
    char *d2 = d;
    if (d) {
        char *src = s ? s + 4 : 0;
        ((B44_0044D6A0 *)(d + 4))->Init(src, 0, (unsigned)-1, &d);
        *(char **)d2 = PTR_FUN_00a80810;
        *(int *)(d2 + 0x10) = 0;
    }
}
#pragma code_seg()
