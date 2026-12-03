struct G68_007A7720 {
	char pad[0x100]; bool f100;
	void Inner_007A72B0(int a, int b);
	void Post_0099BDFE();
	bool Down(int a, int b, int c);
};
#pragma code_seg(".text$007A7720")
bool G68_007A7720::Down(int a, int b, int c)
{
	Inner_007A72B0(a, b);
	f100 = true;
	Post_0099BDFE();
	return true;
}
#pragma code_seg()
