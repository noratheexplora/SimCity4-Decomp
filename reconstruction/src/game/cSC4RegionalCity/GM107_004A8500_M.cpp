struct G107N_004A8500 { char pad[0x14]; unsigned val; };
struct G107M_004A8500 {
    G107N_004A8500 *end;
    void Find(G107N_004A8500 **out, const unsigned *k);
};
struct G107_004A8500 {
    char pad[0x3c];
    G107M_004A8500 m;
    unsigned GetPopulation(unsigned id);
};
#pragma code_seg(".text$004A8500")
unsigned G107_004A8500::GetPopulation(unsigned id) {
    G107N_004A8500 *it;
    m.Find(&it, &id);
    if (it != m.end) return it->val;
    return 0;
}
#pragma code_seg()
