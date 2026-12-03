struct D_00745920 { char pad[0x18]; float *arr; };
struct C_00745920 { char pad[0x24]; D_00745920*d; bool f_00745920(int i); };
extern const float g_00A81054;
#pragma code_seg(".text$00745920")
bool C_00745920::f_00745920(int i){ return d->arr[i*9] <= g_00A81054; }
#pragma code_seg()
