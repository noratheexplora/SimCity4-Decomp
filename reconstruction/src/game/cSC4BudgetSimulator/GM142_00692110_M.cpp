struct G142E_00692110 { int d[8]; };
struct G142C_00692110 {
    int pad;
    G142E_00692110 *finish, *eos;
    void Overflow(G142E_00692110 *pos, const G142E_00692110 *x, const G142E_00692110 *const *tag, unsigned n, bool atEnd);
    void PushBack(const G142E_00692110 *x);
};
#pragma code_seg(".text$00692110")
void G142C_00692110::PushBack(const G142E_00692110 *x)
{
    if (finish != eos) {
        if (finish) *finish = *x;
        ++finish;
    } else {
        Overflow(finish, x, &x, 1, true);
    }
}
#pragma code_seg()
