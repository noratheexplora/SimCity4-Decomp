struct G113N_00603A20 { char pad[0x14]; int a; int b; };
struct G113T_00603A20 { G113N_00603A20 *head; void Find_00497520(G113N_00603A20 **out, int *k); };
struct G113S_00603A20 {
    char pad[0x10]; G113T_00603A20 t;
    bool Get(int key, int *a, int *b, int c);
};
#pragma code_seg(".text$00603A20")
bool G113S_00603A20::Get(int key, int *a, int *b, int c)
{
    if (key != 0) {
        G113N_00603A20 *it;
        t.Find_00497520(&it, &key);
        if (it != t.head) {
            *a = it->a;
            *b = it->b;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
