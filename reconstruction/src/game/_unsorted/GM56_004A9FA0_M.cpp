struct G56A_004A9FA0 { double *Get004A9B40(int *k); };
struct G56B_004A9FA0 {
    char pad[0x180]; G56A_004A9FA0 t;
    double F004A9FA0(int k);
};
#pragma code_seg(".text$004A9FA0")
double G56B_004A9FA0::F004A9FA0(int k) { return *t.Get004A9B40(&k); }
#pragma code_seg()
