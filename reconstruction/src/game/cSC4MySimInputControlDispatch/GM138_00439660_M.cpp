struct G138O_00439660 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void S(int m); };
struct G138_00439660 {
	char pad[0x5c]; G138O_00439660 *h;
	void SetHoverPylon(G138O_00439660 *n);
};
#pragma code_seg(".text$00439660")
void G138_00439660::SetHoverPylon(G138O_00439660 *n)
{
	if (n != h) {
		if (h) {
			h->S(1);
			h->Release();
			if (h) { G138O_00439660 *t = h; h = 0; t->Release(); }
		}
		G138O_00439660 *old = h;
		if (n != old) {
			if (n) n->AddRef();
			h = n;
			if (old) old->Release();
		}
		if (h) {
			h->AddRef();
			h->S(3);
		}
	}
}
#pragma code_seg()
