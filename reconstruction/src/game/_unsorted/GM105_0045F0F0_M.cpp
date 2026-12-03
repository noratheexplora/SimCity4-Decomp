struct G105_Row_0045F0F0 { float* data; int a, b; };
struct G105_Grid_0045F0F0 {
	char pad[0x20];
	int h, w;
	char pad2[0x38 - 0x28];
	G105_Row_0045F0F0* rows;
	void SetTractValues(float v);
};
#pragma code_seg(".text$0045F0F0")
void G105_Grid_0045F0F0::SetTractValues(float v)
{
	for (int i = 0; i < h; i++)
		for (int j = 0; j < w; j++)
			rows[i].data[j] = v;
}
#pragma code_seg()
