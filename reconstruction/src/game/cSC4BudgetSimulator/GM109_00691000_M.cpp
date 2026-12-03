struct G109N_00691000 { char pad[0x14]; int val; };
struct G109M_00691000 { G109N_00691000 *head; void Find(G109N_00691000 **out, const int *k); };
struct G109C_00691000 { char pad[0x54]; G109M_00691000 m; int Get(int id); };
#pragma code_seg(".text$00691000")
int G109C_00691000::Get(int id)
{
    G109N_00691000 *it;
    m.Find(&it, &id);
    if (it != m.head) return it->val;
    return 0;
}
#pragma code_seg()
