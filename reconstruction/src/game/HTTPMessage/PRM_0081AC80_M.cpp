struct G71_E_0081AC80 { char *name; int pad[5]; };
struct G71_V_0081AC80 {
	G71_E_0081AC80 *b, *e;
	void M_81AC20(G71_E_0081AC80 *p);
};
const char *__cdecl G71_Fn_008177B0(int id);
int __cdecl G71_stricmp_00A04487(const char *a, const char *b);
struct G71_0081AC80 {
	char pad[0x58]; G71_V_0081AC80 v;
	bool Remove(int id, int n);
};
#pragma code_seg(".text$0081AC80")
bool G71_0081AC80::Remove(int id, int n)
{
    int i = 0;
    const char *s = G71_Fn_008177B0(id);
    G71_E_0081AC80 *p = v.b;
    while (p != v.e)
    {
        const char * a_1 = p->name;
        if (G71_stricmp_00A04487(a_1, s) == 0)
        {
            if (i == n)
            {
                v.M_81AC20(p);
                return true;
            }
            i++;
        }
        p++;
    }
    return false;
}
#pragma code_seg()
