struct Cell_0045EEF0 { int a, b; };
struct Row_0045EEF0 { Cell_0045EEF0 *cells; int n, cap; };
struct Grid_0045EEF0
{
	char pad[0x38];
	Row_0045EEF0 *rows;
	void Set(int i, int j, Cell_0045EEF0 v);
};
#pragma code_seg(".text$0045EEF0")
void Grid_0045EEF0::Set(int i, int j, Cell_0045EEF0 v)
{
	rows[i].cells[j] = v;
}
#pragma code_seg()
// submitted: noratheexplora
