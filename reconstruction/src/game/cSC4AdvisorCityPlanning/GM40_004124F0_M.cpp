struct G40N { G40N *a, *b; };
struct G40L { G40N *h; G40L(); G40N *Alloc(int x, int y); };
#pragma code_seg(".text$004124F0")
G40L::G40L() { h = 0; G40N *n = Alloc(1, 0); n->a = n; n->b = n; h = n; }
#pragma code_seg()
