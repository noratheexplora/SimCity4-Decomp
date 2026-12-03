struct O_00668190 { virtual void v0(); virtual void AddRef_00668190(); };
struct N_00668190 { char pad[0x18]; O_00668190*val; };
struct T_00668190 { N_00668190*head; void find_00497520(N_00668190**out, const int*k); };
struct C_00668190 { char pad[0x24]; T_00668190 t; bool f_00668190(int k, O_00668190**out); };
#pragma code_seg(".text$00668190")
bool C_00668190::f_00668190(int k, O_00668190**out){
 if (out) { N_00668190*it; t.find_00497520(&it, &k); if (it != t.head) { *out = it->val; (*out)->AddRef_00668190(); return true; } }
 return false;
}
#pragma code_seg()
