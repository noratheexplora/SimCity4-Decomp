struct G57_004AA000T_004AA000 { double *F4a9b40(int *k); };
struct G57_004AA000 { char pad[0x180]; G57_004AA000T_004AA000 t; double W004AA000(int k); };
#pragma code_seg(".text$004AA000")
double G57_004AA000::W004AA000(int k)
{
    return *(double*)((char*)t.F4a9b40(&k) + 8);
}
#pragma code_seg()
