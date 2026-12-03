//@@block 00805150
extern char vt_a80810_805150_00805150[];
void __cdecl Free_805150_00805150(void *p);
struct E_805150_00805150 {
    char pad[4]; void * volatile vt; void * volatile p; char rest[0x1c - 0xc];
    void D() { vt = vt_a80810_805150_00805150; void *q = p; if (q) Free_805150_00805150(q); }
};
#pragma code_seg(".text$00805150")
void __cdecl Destroy_805150_00805150(E_805150_00805150 *first, E_805150_00805150 *last)
{
    for (; first != last; ++first)
        first->D();
}
#pragma code_seg()



