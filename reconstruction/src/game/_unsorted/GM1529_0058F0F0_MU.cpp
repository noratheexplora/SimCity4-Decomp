//@@block 0058F0F0
struct P58_0058F0F0 { int a, b; P58_0058F0F0(const P58_0058F0F0& o) : a(o.a), b(o.b) {} };
struct C58_0058F0F0 { int c; };
extern void __cdecl FUN_0058e1d0_0058F0F0(P58_0058F0F0* first, int hole, int len, P58_0058F0F0 v, C58_0058F0F0 comp);
#pragma code_seg(".text$0058F0F0")
void __cdecl make_heap58_0058F0F0(P58_0058F0F0* first, P58_0058F0F0* last, C58_0058F0F0 comp, P58_0058F0F0*, int*)
{
    if (last - first < 2)
        return;
    int len = last - first;
    int parent = (len - 2) / 2;
    for (;;)
    {
        FUN_0058e1d0_0058F0F0(first, parent, len, P58_0058F0F0(first[parent]), comp);
        if (parent == 0)
            return;
        parent--;
    }
}
#pragma code_seg()



