struct Nd111_0070F000 { Nd111_0070F000 *next; unsigned short val; };
struct H111_0070F000 {
    char pad[4]; Nd111_0070F000 **b0; Nd111_0070F000 **b1;
    Nd111_0070F000 *Find(const unsigned short *k);
};
#pragma code_seg(".text$0070F000")
Nd111_0070F000 *H111_0070F000::Find(const unsigned short *k)
{
    unsigned short key = *k;
    Nd111_0070F000 ** c_94 = *(Nd111_0070F000 ** volatile*)&b0;
    unsigned n = (unsigned)(b1 - c_94);
    Nd111_0070F000 *p = b0[key % n];
    while (p && p->val != key)
    {
        p = p->next;
    }
    return p;
}
#pragma code_seg()
