struct G331_Row_0045F420 { double* data; int a, b; };
struct G331_Grid_0045F420 {
	char pad[0x20];
	int h, w;
	char pad2[0x38 - 0x28];
	G331_Row_0045F420* rows;
	void SetTractValues(double v);
};
#pragma code_seg(".text$0045F420")
void G331_Grid_0045F420::SetTractValues(double v)
{
	for (int i = 0; i < h; i++)
		for (int j = 0; j < w; j++)
			rows[i].data[j] = v;
}
#pragma code_seg()
