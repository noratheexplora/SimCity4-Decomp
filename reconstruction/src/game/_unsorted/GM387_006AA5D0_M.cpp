struct K_006AA5D0 { unsigned a, b; };
struct Mp_006AA5D0 { void *head; void *Find(K_006AA5D0 *k); };
struct C_006AA5D0 { char pad[0x58]; Mp_006AA5D0 m; bool Has(unsigned a, unsigned b); };
#pragma code_seg(".text$006AA5D0")
bool C_006AA5D0::Has(unsigned a, unsigned b)
{
    K_006AA5D0 k;
    k.a = a;
    k.b = b;
    return 0 < (unsigned)(m.Find(&k) != m.head);
}
#pragma code_seg()

