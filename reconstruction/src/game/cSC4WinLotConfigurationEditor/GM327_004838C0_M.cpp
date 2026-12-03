struct Vec3_004838C0 { int *b; int *e; int *c; };
void operator_delete_0090cf63(void *p);
struct O_004838C0 {
	void Fill_0047fc50(Vec3_004838C0 *v);
	char Call_0047cc30(int a, int b, void *fn);
	char Run(int a, int b);
};
extern "C" void Cb_0047b050();
#pragma code_seg(".text$004838C0")
char O_004838C0::Run(int a, int b)
{
	Vec3_004838C0 v;
	v.b = 0; v.e = 0; v.c = 0;
	Fill_0047fc50(&v);
	char r = Call_0047cc30(a, b, (void*)Cb_0047b050);
	if (v.b) operator_delete_0090cf63(v.b);
	return r;
}
#pragma code_seg()
