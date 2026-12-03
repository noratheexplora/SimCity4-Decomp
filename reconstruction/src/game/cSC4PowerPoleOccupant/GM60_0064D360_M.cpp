struct G60_A_0064D360 { int x; void Asg_0064B660(const G60_A_0064D360 *s); };
struct G60_B_0064D360 { int x[3]; void Asg_00511F00(const G60_B_0064D360 *s); };
struct G60_T_0064D360 { int f0; G60_A_0064D360 f4; char f8, f9; int fc, f10; G60_B_0064D360 f14; G60_B_0064D360 f20; };
#pragma code_seg(".text$0064D360")
void __cdecl G60_0064D360(G60_T_0064D360 *first, G60_T_0064D360 *last, const G60_T_0064D360 *v)
{
	for (; first != last; first++) {
		first->f0 = v->f0;
		first->f4.Asg_0064B660(&v->f4);
		first->f8 = v->f8;
		first->f9 = v->f9;
		first->fc = v->fc;
		first->f10 = v->f10;
		first->f14.Asg_00511F00(&v->f14);
		first->f20.Asg_00511F00(&v->f20);
	}
}
#pragma code_seg()
