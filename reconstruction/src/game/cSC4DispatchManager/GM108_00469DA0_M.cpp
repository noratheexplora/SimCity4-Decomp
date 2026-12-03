struct G108N_00469DA0 { G108N_00469DA0 *next; int pad; unsigned key; unsigned val; };
struct G108C_00469DA0 {
    char pad[0x20];
    G108N_00469DA0 *head;
    unsigned GetDispatchIDArray(unsigned key, unsigned *out, unsigned *max);
};
#pragma code_seg(".text$00469DA0")
unsigned G108C_00469DA0::GetDispatchIDArray(unsigned key, unsigned *out, unsigned *max)
{
    unsigned n = 0;
    G108N_00469DA0 *it = head->next;
    if (it != head) {
        do {
            if (it->key == key) {
                out[n] = it->val;
                n++;
                if (n == *max) break;
            }
            it = it->next;
        } while (it != head);
    }
    return n;
}
#pragma code_seg()
