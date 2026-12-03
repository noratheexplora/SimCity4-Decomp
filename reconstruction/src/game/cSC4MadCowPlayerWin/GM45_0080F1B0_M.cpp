struct G45I { unsigned F(const unsigned char **pp); };
#pragma code_seg(".text$0080F1B0")
unsigned G45I::F(const unsigned char **pp) { unsigned char n = *(*pp)++; unsigned r = 0; for (; n > 0; n--) { r = (r << 8) | *(*pp)++; } return r; }
#pragma code_seg()
