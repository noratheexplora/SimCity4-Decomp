struct I_00811F90_00811F90 { virtual void v0_00811F90(); virtual bool v1(); virtual void v2_00811F90(); virtual void v3(); };
struct C_00811F90_00811F90 { char pad[0x150]; I_00811F90_00811F90 m; bool F(); };
#pragma code_seg(".text$00811F90")
bool C_00811F90_00811F90::F()
{
	if (m.v1())
		m.v3();
	return true;
}
#pragma code_seg()
