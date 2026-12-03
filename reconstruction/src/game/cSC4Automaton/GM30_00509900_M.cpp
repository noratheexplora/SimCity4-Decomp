struct G30I { char pad[0xb4]; int *arr; int F(int *p); };
#pragma code_seg(".text$00509900")
int G30I::F(int *p) { int r = 0; if (p) { unsigned n = p[3]; if (n > 0) r = arr[n-1]; } return r; }
#pragma code_seg()
