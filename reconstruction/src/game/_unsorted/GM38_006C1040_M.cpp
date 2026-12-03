struct G38E { char d[12]; void F4e3f80(int a); };
#pragma code_seg(".text$006C1040")
void __cdecl G38_6C1040(G38E *f, G38E *l, int a)
{
    for (; f != l; ++f)
        f->F4e3f80(a);
}
#pragma code_seg()
