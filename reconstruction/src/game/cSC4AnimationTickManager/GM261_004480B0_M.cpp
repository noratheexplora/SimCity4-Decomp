void FUN_0090cf63(void* p);
struct N_004480B0 { N_004480B0* next; unsigned key; };
struct Vec_004480B0 { N_004480B0** b; N_004480B0** e; unsigned size() const { return e - b; } N_004480B0*& operator[](unsigned i) { return b[i]; } };
struct H_004480B0 {
    char pad[4]; Vec_004480B0 bk; char pad2[4]; int count;
    unsigned bkt(unsigned k) { return (k >> 2) % bk.size(); }
    void Erase(N_004480B0** pn);
};
#pragma code_seg(".text$004480B0")
void H_004480B0::Erase(N_004480B0** pn)
{
    N_004480B0* p = *pn;
    if (p) {
        unsigned n = bkt(p->key);
        N_004480B0* cur = bk[n];
        if (cur == p) {
            bk[n] = cur->next;
            FUN_0090cf63(cur);
            --count;
        } else {
            N_004480B0* next = cur->next;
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
