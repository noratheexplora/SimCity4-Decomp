struct G21G { void F004f0c20(void *a, void *b); bool Ins(void *a, void *b); };
#pragma code_seg(".text$004F0E80")
bool G21G::Ins(void *a, void *b)
{
    F004f0c20(a, b);
    return true;
}
#pragma code_seg()
