//@@block 007CF6B0
extern char vt_a80810_7cf6b0[];
void __cdecl Free_7cf6b0(void *p);
struct E_7cf6b0 {
    int pad; void * volatile vt; void * volatile p; char rest[0x18 - 0xc];
    void D() { vt = vt_a80810_7cf6b0; void *q = p; if (q) Free_7cf6b0(q); }
};
#pragma code_seg(".text$007CF6B0")
void __cdecl Destroy_7cf6b0(E_7cf6b0 *first, E_7cf6b0 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()
