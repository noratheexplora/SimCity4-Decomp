struct G33N { int pad[3]; char *arr; int Get(unsigned i); };
#pragma code_seg(".text$007DDF20")
int G33N::Get(unsigned i) { return *(int*)(arr + i * 32 + 4); }
#pragma code_seg()
