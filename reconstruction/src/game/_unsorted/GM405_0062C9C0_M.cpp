struct E405b_0062C9C0 { int a, b, c; };
struct S405b_0062C9C0 { char pad[0x54]; E405b_0062C9C0 *e; bool F(int i); };
#pragma code_seg(".text$0062C9C0")
bool S405b_0062C9C0::F(int i) {
	return e[i].c == 0;
}
#pragma code_seg()
