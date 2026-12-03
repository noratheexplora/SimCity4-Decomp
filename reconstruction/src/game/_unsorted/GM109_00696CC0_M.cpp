struct G109N_00696CC0 { char pad[0x14]; int val; };
struct G109M_00696CC0 { G109N_00696CC0 *head; void Find(G109N_00696CC0 **out, const int *k); };
struct G109C_00696CC0 { char pad[0xb0]; G109M_00696CC0 m; int Get(int id); };
#pragma code_seg(".text$00696CC0")
int G109C_00696CC0::Get(int id)
{
    G109N_00696CC0 *it;
    m.Find(&it, &id);
    if (it != m.head) return it->val;
    return 0;
}
#pragma code_seg()
