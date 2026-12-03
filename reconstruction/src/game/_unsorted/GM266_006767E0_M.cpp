struct P_006767E0 { int k; int v; };
struct N_006767E0 { int a; int b; int val; };
struct M_006767E0 { N_006767E0* g_006762F0(const int*); N_006767E0* g_006766F0(P_006767E0*); int* f_006767E0(const int*k); };
#pragma code_seg(".text$006767E0")
int* M_006767E0::f_006767E0(const int*k){
 N_006767E0*n = g_006762F0(k);
 if (!n) { P_006767E0 p; p.k = *k; p.v = 0; return (int*)((char*)g_006766F0(&p) + 4); }
 return &n->val;
}
#pragma code_seg()
