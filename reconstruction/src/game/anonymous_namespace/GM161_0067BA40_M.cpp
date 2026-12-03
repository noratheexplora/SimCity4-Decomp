double __cdecl G161_Term_0067b990(char **p);
int __cdecl G161_A_00892a0a();
void __cdecl G161_B_008929e0(int a);
int __cdecl G161_isspace_009ef696(int c);
#pragma code_seg(".text$0067BA40")
double __cdecl G161_Eval_0067BA40(char **p)
{
	double v = G161_Term_0067b990(p);
	if (G161_A_00892a0a() == 0)
		G161_B_008929e0(1);
	for (;;) {
		while (G161_isspace_009ef696(**p))
			++*p;
		switch (**p) {
		case '+':
			++*p;
			v = G161_Term_0067b990(p) + v;
			break;
		case '-':
			++*p;
			v = v - G161_Term_0067b990(p);
			break;
		default:
			return v;
		}
	}
}
#pragma code_seg()
