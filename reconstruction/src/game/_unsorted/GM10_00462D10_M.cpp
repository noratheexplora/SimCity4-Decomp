int* __cdecl C1(int* first, int* last, int* dest);
#pragma code_seg(".text$00462D10")
int* __cdecl C1(int* first, int* last, int* dest) { int n = last - first; if (n > 0) { int d = (char*)first - (char*)dest; do { *dest = *(int*)((char*)dest + d); ++dest; } while (--n); } return dest; }
#pragma code_seg()
