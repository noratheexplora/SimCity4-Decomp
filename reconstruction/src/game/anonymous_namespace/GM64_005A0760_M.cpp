struct G64_005A0760_E_005A0760 { int a[6]; };
void __cdecl G64_Cons_588D90(G64_005A0760_E_005A0760 *d, const G64_005A0760_E_005A0760 *s);
struct G64_005A0760 {
    int pad;
    G64_005A0760_E_005A0760 *fin, *eos;
    void Aux_5A07B0(G64_005A0760_E_005A0760 *pos, const G64_005A0760_E_005A0760 *v, const char *tag, int n, int f);
    void PB(const G64_005A0760_E_005A0760 *v);
};
#pragma code_seg(".text$005A0760")
void G64_005A0760::PB(const G64_005A0760_E_005A0760 *v)
{
    if (fin != eos) {
        G64_Cons_588D90(fin, v);
        fin++;
        return;
    }
    char tag = 0;
    Aux_5A07B0(fin, v, &tag, 1, 1);
}
#pragma code_seg()
