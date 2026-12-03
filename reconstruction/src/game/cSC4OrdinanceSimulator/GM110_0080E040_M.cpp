struct G110N_0080E040 { char pad[0x14]; int val; };
struct G110T_0080E040 {
    G110N_0080E040 *head;
    void Find00497520(G110N_0080E040 **out, int *key);
};
struct G110_0080E040 {
    char pad[0x30];
    G110T_0080E040 t;
    int M(int id);
};
#pragma code_seg(".text$0080E040")
int G110_0080E040::M(int id)
{
    G110N_0080E040 *it;
    t.Find00497520(&it, &id);
    if (it != t.head) return it->val;
    return 0;
}
#pragma code_seg()
