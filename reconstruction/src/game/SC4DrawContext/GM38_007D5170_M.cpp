struct G38E { char d[104]; void F7d3b10(int a); };
#pragma code_seg(".text$007D5170")
void __cdecl G38_007D5170(G38E *f, G38E *l, int a)
{
    for (; f != l; ++f)
        f->F7d3b10(a);
}
#pragma code_seg()
