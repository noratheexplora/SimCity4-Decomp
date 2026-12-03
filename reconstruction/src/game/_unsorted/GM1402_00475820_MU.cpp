//@@block 00475820
struct N_475_00475820 { N_475_00475820* next; int pad; int f8; int pad2; int f10; };
struct C_475_00475820 {
    N_475_00475820* first; N_475_00475820* last; int base; int pad; __int64 cnt; char pad2[0x10];
    double ox, oy, sx, sy, res;
    void Calc();
};
#pragma code_seg(".text$00475820")
void C_475_00475820::Calc()
{
    double sum = 0.0;
    if (sx != 0.0 && sy != 0.0) {
        __int64 c = cnt;
        if (c != 0) {
            for (N_475_00475820* n = first; n != last; n = n->next)
                sum += (((double)(n->f10 - base) - ox) * (1.0 / sx)) * (((double)n->f8 - oy) * (1.0 / sy));
            res = sum / (double)c;
            return;
        }
    }
    res = 0.0;
}
#pragma code_seg()











