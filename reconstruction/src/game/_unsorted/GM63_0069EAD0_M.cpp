struct G63O_0069EAD0 {
	char pad[0x34]; int a; int b;
	int F(int id);
};
#pragma code_seg(".text$0069EAD0")
int G63O_0069EAD0::F(int id)
{
	switch (id) {
	case 0x3320: return a;
	case 0x3330: return b;
	}
	return 0;
}
#pragma code_seg()
