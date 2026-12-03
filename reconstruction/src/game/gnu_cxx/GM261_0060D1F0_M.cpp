void FUN_0090cf63(void* p);
struct N_0060D1F0 { N_0060D1F0* next; unsigned short key; };
struct Vec_0060D1F0 { N_0060D1F0** b; N_0060D1F0** e; unsigned size() const { return e - b; } N_0060D1F0*& operator[](unsigned i) { return b[i]; } };
struct H_0060D1F0 {
    char pad[4]; Vec_0060D1F0 bk; char pad2[4]; int count;
    unsigned bkt(unsigned short k) { return k % bk.size(); }
    void Erase(N_0060D1F0** pn);
};
#pragma code_seg(".text$0060D1F0")
void H_0060D1F0::Erase(N_0060D1F0** pn)
{
    N_0060D1F0* p = *pn;
    if (p) {
        unsigned n = bkt(p->key);
        N_0060D1F0* cur = bk[n];
        if (cur == p) {
            bk[n] = cur->next;
            FUN_0090cf63(cur);
            --count;
        } else {
            N_0060D1F0* next = cur->next;
            while (next) {
                if (next == p) {
                    cur->next = next->next;
                    FUN_0090cf63(next);
                    --count;
                    break;
                } else {
                    cur = next;
                    next = cur->next;
                }
            }
        }
    }
}
#pragma code_seg()
