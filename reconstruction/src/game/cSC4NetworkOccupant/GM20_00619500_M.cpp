struct G20Base { bool F005fec20(unsigned id); };
struct G20Net : G20Base {
	bool HasProperty(unsigned id);
};
extern const float G20_A81228;
extern const float G20_A84D2C;
struct G20Weather {
	char pad[0xf8];
	float h;
	float Get(int a, int b);
};
struct G20View {
	char pad[0x134];
	void **b;
	void **e;
	void *Cur();
};
#pragma code_seg(".text$00619500")
bool G20Net::HasProperty(unsigned id)
{
	if (id == 0x88696402)
		return true;
	return F005fec20(id);
}
#pragma code_seg()
