struct G81D_007D29C0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();  virtual void Draw(int a, int b, int c, unsigned short *idx); };
struct G81_007D29C0 {
	char pad[0x30]; G81D_007D29C0 *dev; char pad2[0x1fc - 0x34]; unsigned short *idx;
	void DrawPrimsIndexed(int a, int first, int n);
};
#pragma code_seg(".text$007D29C0")
void G81_007D29C0::DrawPrimsIndexed(int a, int first, int n){
	dev->Draw(a, n, 3, idx + first);
}
#pragma code_seg()
