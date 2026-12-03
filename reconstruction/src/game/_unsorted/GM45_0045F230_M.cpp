struct G45A { char pad[0x38]; float **rows; void Set(int a, int b, float v); };
#pragma code_seg(".text$0045F230")
void G45A::Set(int a, int b, float v) { rows[a * 3][b] = v; }
#pragma code_seg()
