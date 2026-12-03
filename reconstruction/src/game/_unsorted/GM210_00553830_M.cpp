struct G210It_00553830 { int p; G210It_00553830(const G210It_00553830& o) { p = o.p; } };
struct G210_00553830 {
	void Ins_004a86f0(G210It_00553830 a, G210It_00553830 b, G210It_00553830 c, void* tag);
	void Disp(G210It_00553830 a, G210It_00553830 b, G210It_00553830 c);
};
#pragma code_seg(".text$00553830")
void G210_00553830::Disp(G210It_00553830 a, G210It_00553830 b, G210It_00553830 c) { Ins_004a86f0(a, b, c, &c); }
#pragma code_seg()
