void __cdecl del_005E5620(void*);
void __cdecl free_0090CF63(void*);
struct V_006D6BD0 { void**b; void**e; unsigned size() const { return e - b; } void*& at(unsigned i) { return b[i]; } };
struct C_006D6BD0 { char pad[0x3020]; V_006D6BD0 v; void f_006D6BD0(); };
#pragma code_seg(".text$006D6BD0")
void C_006D6BD0::f_006D6BD0(){
 for (unsigned i = 0; i < v.size(); i++) { if (v.at(i)) del_005E5620(v.at(i)); }
 if (v.b) free_0090CF63(v.b);
}
#pragma code_seg()
