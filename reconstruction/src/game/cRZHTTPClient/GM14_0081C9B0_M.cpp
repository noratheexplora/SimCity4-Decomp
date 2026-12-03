struct G14O { virtual void a(); virtual void b(); virtual void rel(); int M(void* p); };
#pragma code_seg(".text$0081C9B0")
int __stdcall G14F(G14O** p) { G14O* o = *p; int r = o->M(p); o->rel(); return r; }
#pragma code_seg()
