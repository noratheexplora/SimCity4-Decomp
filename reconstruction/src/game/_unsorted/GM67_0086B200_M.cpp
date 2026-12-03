struct G67E_0086B200 { int h; char pad[0x7c]; };
extern short DAT_00b50a80;
extern G67E_0086B200 *DAT_00b50ae4;
void __cdecl G67Sub_00864D10();
void __cdecl G67Sub_00864D30();
void __cdecl G67Sub_00867CD0(int h);
#pragma code_seg(".text$0086B200")
void __cdecl G67F_0086B200()
{
	G67Sub_00864D10();
	for (int i = 0; i < DAT_00b50a80; i++)
		G67Sub_00867CD0(DAT_00b50ae4[i].h);
	G67Sub_00864D30();
}
#pragma code_seg()
