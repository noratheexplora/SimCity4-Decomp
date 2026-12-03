struct I_00811F00_00811F00 { virtual void v0_00811F00(); virtual bool v1(); virtual void v2_00811F00(); virtual void v3(); };
struct C_00811F00_00811F00 { char pad[0xf0]; I_00811F00_00811F00 m; bool F(); };
#pragma code_seg(".text$00811F00")
bool C_00811F00_00811F00::F()
{
	if (m.v1())
		m.v3();
	return true;
}
#pragma code_seg()
