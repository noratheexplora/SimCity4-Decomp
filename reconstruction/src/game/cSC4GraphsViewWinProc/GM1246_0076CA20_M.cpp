//@@block 0076CA20
extern char vt_a80810_76ca20[];
void __cdecl Free_76ca20(void *p);
struct E_76ca20 {
    char pad[0x18]; void * volatile vt; void * volatile p; char rest[0x30 - 0x20];
    void D() { vt = vt_a80810_76ca20; void *q = p; if (q) Free_76ca20(q); }
};
#pragma code_seg(".text$0076CA20")
void __cdecl Destroy_76ca20(E_76ca20 *first, E_76ca20 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()
