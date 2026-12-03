struct G58E_004AA060 { char pad[0x20]; double v; };
struct G58M_004AA060 { G58E_004AA060 *Find004A9B40(int *k); };
struct G58C_004AA060 { char pad[0x180]; G58M_004AA060 m; double Get(int k); };
#pragma code_seg(".text$004AA060")
double G58C_004AA060::Get(int k) { return m.Find004A9B40(&k)->v; }
#pragma code_seg()
