struct N_0060D1B0 { N_0060D1B0*next; unsigned short key; };
struct B_0060D1B0 { N_0060D1B0**b; N_0060D1B0**e;
 unsigned size() const { return e - b; }
 N_0060D1B0*& at(unsigned i) { return b[i]; } };
struct H_0060D1B0 { int pad; B_0060D1B0 v; unsigned f_0060D1B0(const unsigned short*k); };
#pragma code_seg(".text$0060D1B0")
unsigned H_0060D1B0::f_0060D1B0(const unsigned short*k){
 unsigned r=0;
 N_0060D1B0*n=v.at(*k % v.size());
 while (n) { if (n->key==*k) r++; n=n->next; }
 return r;
}
#pragma code_seg()
