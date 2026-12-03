struct G38E { char d[20]; void F5daef0(int a); };
#pragma code_seg(".text$005DB040")
void __cdecl G38_005DB040(G38E *f, G38E *l, int a)
{
    for (; f != l; ++f)
        f->F5daef0(a);
}
#pragma code_seg()
