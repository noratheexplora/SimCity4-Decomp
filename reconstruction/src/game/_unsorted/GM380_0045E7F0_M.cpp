struct Row_0045E7F0 { unsigned *p; int x, y; };
struct C_0045E7F0 {
	char p[0x1c]; int sh; char q[0x18]; Row_0045E7F0 *rows;
	unsigned F(int a, int b);
};
#pragma code_seg(".text$0045E7F0")
unsigned C_0045E7F0::F(int a, int b)
{
	return rows[a >> sh].p[b >> sh];
}
#pragma code_seg()

