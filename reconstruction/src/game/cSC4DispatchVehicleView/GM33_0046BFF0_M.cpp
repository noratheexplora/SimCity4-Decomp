struct G33W { int p; int *F(int *k, int v); bool Ne(int a); };
#pragma code_seg(".text$0046BFF0")
bool G33W::Ne(int a) { return *F(&a, a) != p; }
#pragma code_seg()
