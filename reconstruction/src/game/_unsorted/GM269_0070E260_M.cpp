#pragma pack(push,2)
struct G269T_0070E260 { int a, b; short c; };
#pragma pack(pop)
#pragma code_seg(".text$0070E260")
G269T_0070E260* G269_F_0070E260(G269T_0070E260* first, G269T_0070E260* last, G269T_0070E260* dst)
{
    for (int n = last - first; n > 0; --n) {
        G269T_0070E260 t = *first;
        *dst = t;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
