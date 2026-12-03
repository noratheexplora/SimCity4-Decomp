//@@block 00578730
extern char vt_a80810_578730[];
void __cdecl Free_578730(void *p);
struct E_578730 {
    void * volatile vt; void * volatile p; char rest[0x20 - 8];
    void D() { vt = vt_a80810_578730; void *q = p; if (q) Free_578730(q); }
};
#pragma code_seg(".text$00578730")
void __cdecl Destroy_578730(E_578730 *first, E_578730 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()
