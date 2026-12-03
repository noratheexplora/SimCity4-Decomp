struct G103K_P_0048A660 { unsigned k, v; };
struct G103K_Map0048A660_0048A660 { void Ins4fb6c0(G103K_P_0048A660 *out, G103K_P_0048A660 *in); };
struct G103K_0048A660 {
	char pad[0x20];
	G103K_Map0048A660_0048A660 map;
	void RegisterLotConfigurationFilter(unsigned f);
};
#pragma code_seg(".text$0048A660")
void G103K_0048A660::RegisterLotConfigurationFilter(unsigned f)
{
	G103K_P_0048A660 in;
	G103K_P_0048A660 out;
	in.k = f;
	in.v = 0;
	map.Ins4fb6c0(&out, &in);
}
#pragma code_seg()
