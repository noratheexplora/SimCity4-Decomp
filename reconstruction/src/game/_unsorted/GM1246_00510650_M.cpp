//@@block 00510650
extern char vt_a80810_510650[];
void __cdecl Free_510650(void *p);
struct E_510650 {
    char pad[0x1c]; void * volatile vt; void * volatile p; char rest[0x6c - 0x24];
    void D() { vt = vt_a80810_510650; void *q = p; if (q) Free_510650(q); }
};
#pragma code_seg(".text$00510650")
void __cdecl Destroy_510650(E_510650 *first, E_510650 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()
