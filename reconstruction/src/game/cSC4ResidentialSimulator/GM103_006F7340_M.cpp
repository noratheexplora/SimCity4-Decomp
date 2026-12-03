struct G103O_Grid_006F7340 { virtual void s0(); virtual void AddRef(); };
struct G103O_006F7340 {
	char pad[0x48];
	G103O_Grid_006F7340 *g0, *g1, *g2;
	void GetPopulationGrids(G103O_Grid_006F7340 **a, G103O_Grid_006F7340 **b, G103O_Grid_006F7340 **c);
};
#pragma code_seg(".text$006F7340")
void G103O_006F7340::GetPopulationGrids(G103O_Grid_006F7340 **a, G103O_Grid_006F7340 **b, G103O_Grid_006F7340 **c)
{
	*a = g0;
	*b = g1;
	*c = g2;
	(*a)->AddRef();
	(*b)->AddRef();
	(*c)->AddRef();
}
#pragma code_seg()
