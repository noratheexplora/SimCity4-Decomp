struct G269_N_006A6F50 { int pad; G269_N_006A6F50 *parent, *left, *right; };
struct G269_MA_006A6F50 { G269_N_006A6F50 *head; int size; void Erase_006A2E60(G269_N_006A6F50 *n); };
struct G269_MB_006A6F50 { G269_N_006A6F50 *head; int size; void Erase_006A2ED0(G269_N_006A6F50 *n); };
extern G269_MA_006A6F50 DAT_00b49008;
extern G269_MA_006A6F50 DAT_00b49014;
extern G269_MB_006A6F50 DAT_00b48ffc;
extern char DAT_00b48ff8;
struct G269_T_006A6F50 { static bool F(); };
#define G269_CLEARA(M) if ((M).size) { (M).Erase_006A2E60((M).head->parent); (M).head->left = (M).head; (M).head->parent = 0; (M).head->right = (M).head; (M).size = 0; }
#define G269_CLEARB(M) if ((M).size) { (M).Erase_006A2ED0((M).head->parent); (M).head->left = (M).head; (M).head->parent = 0; (M).head->right = (M).head; (M).size = 0; }
#pragma code_seg(".text$006A6F50")
bool G269_T_006A6F50::F()
{
	if (DAT_00b48ff8) {
		DAT_00b48ff8 = 0;
		G269_CLEARA(DAT_00b49008)
		G269_CLEARA(DAT_00b49014)
		G269_CLEARB(DAT_00b48ffc)
	}
	return true;
}
#pragma code_seg()
