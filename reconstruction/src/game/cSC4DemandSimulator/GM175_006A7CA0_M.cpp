struct G175_N_006A7CA0 { int pad; G175_N_006A7CA0 *parent, *left, *right; };
struct G175_MA_006A7CA0 { G175_N_006A7CA0 *head; int size; void Erase(G175_N_006A7CA0 *n); };
struct G175_MB_006A7CA0 { G175_N_006A7CA0 *head; int size; void Erase(G175_N_006A7CA0 *n); };
struct G175_Ho_006A7CA0 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void d14();
 virtual void d15();
 virtual void d16();
 virtual void d17();
 virtual void d18();
 virtual void d19();
 virtual void d20();
 virtual void d21();
 virtual void d22();
 virtual void d23();
 virtual void d24();
 virtual void d25();
 virtual void d26();
 virtual void d27();
 virtual void d28();
 virtual void d29();
 virtual void d30();
 virtual void d31();
 virtual void d32();
 virtual void d33();
 virtual void d34();
 virtual void d35();
 virtual void d36();
 virtual void d37();
 virtual void d38();
 virtual void d39();
 virtual void d40();
 virtual void d41();
 virtual void d42();
 virtual void d43();
 virtual void d44();
 virtual void d45();
 virtual void d46();
 virtual void d47();
 virtual void d48();
 virtual void d49();
 virtual void d50();
 virtual void d51();
 virtual void d52();
 virtual void d53();
 virtual void d54();
 virtual void d55();
 virtual void d56();
 virtual void d57();
 virtual void d58();
 virtual void d59();
 virtual void d60();
 virtual void d61();
 virtual void d62();
 virtual void d63();
 virtual void d64();
 virtual void d65();
 virtual void d66();
 virtual void d67();
 virtual void d68();
 virtual void Reg(void *fn, int x);
};
extern G175_MA_006A7CA0 DAT_00b49008;
extern G175_MA_006A7CA0 DAT_00b49014;
extern G175_MB_006A7CA0 DAT_00b48ffc;
extern char DAT_00b48ff8;
extern G175_Ho_006A7CA0 *DAT_00b43c94;
void G175_Cb_006A7CA0();
struct G175_T_006A7CA0 { static bool F(); };
#define G175_CLEAR(M) if ((M).size) { (M).Erase((M).head->parent); (M).head->left = (M).head; (M).head->parent = 0; (M).head->right = (M).head; (M).size = 0; }
#pragma code_seg(".text$006A7CA0")
bool G175_T_006A7CA0::F()
{
	if (!DAT_00b48ff8) {
		DAT_00b48ff8 = 1;
		G175_CLEAR(DAT_00b49008)
		G175_CLEAR(DAT_00b49014)
		G175_CLEAR(DAT_00b48ffc)
		DAT_00b43c94->Reg((void *)G175_Cb_006A7CA0, 0);
	}
	return true;
}
#pragma code_seg()
