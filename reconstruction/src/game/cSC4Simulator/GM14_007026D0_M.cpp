struct G14Sim { char p[0x3c]; int cur; char pad[4]; char en; 
 void Set2(int);
 bool Set(int v); };
#pragma code_seg(".text$007026D0")
bool G14Sim::Set(int v) { if (!en) return false; if (cur != v) Set2(v); return true; }
#pragma code_seg()
