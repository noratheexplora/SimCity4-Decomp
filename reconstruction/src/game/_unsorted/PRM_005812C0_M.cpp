struct G191_005812C0 {
	char pad[0x14];
	int a, b, c, d;
	char f1, f2;
	int e, g, h;
	void Start(int unused);
};
#pragma code_seg(".text$005812C0")
void G191_005812C0::Start(int unused)
{
    f1 = 1;
    f2 = 0;
    c = a;
    d = b;
    e = 0;
    g = 0;
}
#pragma code_seg()
