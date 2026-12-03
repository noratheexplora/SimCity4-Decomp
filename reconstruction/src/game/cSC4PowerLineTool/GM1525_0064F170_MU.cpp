//@@block 0064F170
struct K_64F170_0064F170 {
    int a, b; unsigned char c, d;
    bool operator==(const K_64F170_0064F170 &o) const { return a == o.a && b == o.b && c == o.c && d == o.d; }
};
struct E_64F170_0064F170 { int pad[9]; K_64F170_0064F170 k; };
struct S_64F170_0064F170 {
    char pad[0x36c];
    E_64F170_0064F170 *first, *last;
    bool Find(const K_64F170_0064F170 &k);
};
#pragma code_seg(".text$0064F170")
bool S_64F170_0064F170::Find(const K_64F170_0064F170 &k)
{
    for (E_64F170_0064F170 *e = first; e != last; ++e)
        if (e->k == k)
            return true;
    return false;
}
#pragma code_seg()



