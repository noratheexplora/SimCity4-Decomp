struct G38E { char d[12]; void F8024f0(int a); };
#pragma code_seg(".text$00804DC0")
void __cdecl G38_00804DC0(G38E *f, G38E *l, int a)
{
    for (; f != l; ++f)
        f->F8024f0(a);
}
#pragma code_seg()
