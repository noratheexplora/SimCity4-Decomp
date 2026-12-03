//@@block 00693770
extern char vt_a80810_693770[];
void __cdecl Free_693770(void *p);
struct E_693770 {
    int pad; void * volatile vt; void * volatile p; char rest[0x28 - 0xc];
    void D() { vt = vt_a80810_693770; void *q = p; if (q) Free_693770(q); }
};
#pragma code_seg(".text$00693770")
void __cdecl Destroy_693770(E_693770 *first, E_693770 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()
