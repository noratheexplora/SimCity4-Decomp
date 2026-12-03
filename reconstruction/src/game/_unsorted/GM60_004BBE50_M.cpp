struct G60_Obj_7DCD30_004BBE50 { void M_7DCD30(int a, int b); };
struct G60_Ctx_004BBE50 { char pad[0x64]; G60_Obj_7DCD30_004BBE50 *p; };
#pragma code_seg(".text$004BBE50")
void __cdecl G60_004BBE50(int a, int b, G60_Ctx_004BBE50 *c)
{
	c->p->M_7DCD30(a, b);
}
#pragma code_seg()
