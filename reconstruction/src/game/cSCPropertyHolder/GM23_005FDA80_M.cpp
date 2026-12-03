typedef bool (__cdecl *GM23Cb)(void *, void *);
struct GM23E { int a; void *prop; };
struct GM23T { char p[8]; GM23E *b, *e; void F(GM23Cb f1, GM23Cb f2, void *d); };
#pragma code_seg(".text$005FDA80")
void GM23T::F(GM23Cb f1, GM23Cb f2, void *d)
{
    GM23E *end = e;
    for (GM23E *it = b; it != end; it = (GM23E*)((char*)it + 8)) {
        void *p = it->prop;
        if (f1(p, d)) f2(it->prop, d);
    }
}
#pragma code_seg()
