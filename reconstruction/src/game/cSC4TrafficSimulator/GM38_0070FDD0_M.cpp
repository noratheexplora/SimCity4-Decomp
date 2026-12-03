void __cdecl G38free(void *p);
struct G38B { int a, b, c, d, e, f, g, h, i; void F6da8d0(int x, int y); void M(); };
#pragma code_seg(".text$0070FDD0")
void G38B::M()
{
    if (i != 0) {
        F6da8d0(d, h + 4);
        if (i != 0)
            G38free((void *)i);
    }
}
#pragma code_seg()
