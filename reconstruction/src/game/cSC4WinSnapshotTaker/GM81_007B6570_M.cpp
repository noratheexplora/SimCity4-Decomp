struct G81R_007B6570 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
struct G81_007B6570 {
	char pad[0xd8]; bool on; char p1[3]; G81R_007B6570 *a; char p2[4]; G81R_007B6570 *b;
	bool BaseShutdown();
	bool Shutdown();
};
#pragma code_seg(".text$007B6570")
bool G81_007B6570::Shutdown(){
	if (on) {
	if (a) { a->Release(); a = 0; }
	if (b) { b->Release(); b = 0; }
	on = false;
	return BaseShutdown();
	}
	return true;
}
#pragma code_seg()
