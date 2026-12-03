void __cdecl Free365m(void *p);
#pragma code_seg(".text$00736250")
unsigned ** __stdcall F365m(unsigned **h, unsigned **end)
{
    unsigned **p = (unsigned **)*h;
    while (p != end) {
        unsigned **q = p;
        p = (unsigned **)*p;
        Free365m(q);
    }
    *h = (unsigned *)end;
    return end;
}
#pragma code_seg()

