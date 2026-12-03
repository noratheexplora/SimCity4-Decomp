struct N_0066E2F0 { int a; N_0066E2F0*p; N_0066E2F0*l; N_0066E2F0*r; unsigned key; };
struct T_0066E2F0 { N_0066E2F0*h; N_0066E2F0* f_0066E2F0(const unsigned*k); };
#pragma code_seg(".text$0066E2F0")
N_0066E2F0* T_0066E2F0::f_0066E2F0(const unsigned*k){ N_0066E2F0*y=h; N_0066E2F0*x=h->p; while(x){ if(!(x->key < *k)) {y=x; x=x->l;} else x=x->r; } return y; }
#pragma code_seg()
