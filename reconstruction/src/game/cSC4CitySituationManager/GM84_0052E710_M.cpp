struct G84K_A_0052E710 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Id(); };
struct G84K_0052E710 { char pad[0x9f4]; int f9f4; char pad2[0xa4c-0x9f8]; G84K_A_0052E710 *fa4c; int fa50;
  int Sub_0052C8F0(int a); void Sub_00524C40(int a); void M(G84K_A_0052E710 *a); };
#pragma code_seg(".text$0052E710")
void G84K_0052E710::M(G84K_A_0052E710 *a)
{
	if (f9f4 != 0) {
		if (fa4c != a) {
			int t = fa50;
			if (t != a->Id()) return;
		}
		Sub_00524C40(Sub_0052C8F0(0));
	}
}
#pragma code_seg()
