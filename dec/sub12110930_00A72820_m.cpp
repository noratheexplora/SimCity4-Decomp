// @place 00A72820 _$E1
#pragma section(".data$si2", read, write)
void *Alloc_00A72820(unsigned);
struct N_00A72820 { N_00A72820 *n, *p; char v[0x14 - 8]; };
struct L_00A72820 { N_00A72820 *h; L_00A72820() { N_00A72820 *t = (N_00A72820 *)Alloc_00A72820(sizeof(N_00A72820)); t->n = t; t->p = t; h = t; } ~L_00A72820(); };
#pragma code_seg(".text$00A72820")
__declspec(selectany) L_00A72820 g_00A72820;
#pragma code_seg()
// submitted: s1-a; model opus
