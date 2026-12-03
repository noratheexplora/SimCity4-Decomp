struct GM55V_00800540 { int pad; short* e; short* cap;
 void ins(short* pos, const short* x, const short* const* t, int a, int c);
 void push(const short* x); };
#pragma code_seg(".text$00800540")
void GM55V_00800540::push(const short* x) { if (e != cap) { if (e) *e = *x; ++e; } else ins(e, x, &x, 1, 1); }
#pragma code_seg()
