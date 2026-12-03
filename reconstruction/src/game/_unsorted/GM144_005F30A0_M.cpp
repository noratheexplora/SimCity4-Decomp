struct G144C_005F30A0 { int a, b, c, d; void Clear(); };
struct G144R_005F30A0 { G144C_005F30A0 *cells; int x, y; };
struct G144_005F30A0 {
    char p0[0x10]; int n; G144R_005F30A0 *rows;
    void F();
};
#pragma code_seg(".text$005F30A0")
void G144_005F30A0::F()
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) rows[i].cells[j].Clear();
    }
}
#pragma code_seg()
