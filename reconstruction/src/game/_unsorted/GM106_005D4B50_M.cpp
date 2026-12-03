struct G106X_005D4B50 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G106D_005D4B50 {
	char pad[9];
	bool init;
	char pad2[0x4c-0xa];
	G106X_005D4B50* a;
	G106X_005D4B50* b;
	bool Shutdown();
};
#pragma code_seg(".text$005D4B50")
bool G106D_005D4B50::Shutdown()
{
	if (init) {
		init = false;
		if (a) { a->Release(); a = 0; }
		if (b) { b->Release(); b = 0; }
	}
	return true;
}
#pragma code_seg()
