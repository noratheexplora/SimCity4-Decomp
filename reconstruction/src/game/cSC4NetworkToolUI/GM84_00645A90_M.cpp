struct G84J_Srv_00645A90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Call(void *p, int v); };
G84J_Srv_00645A90 *__cdecl G84J_Get_00602600();
struct G84J_00645A90 { char pad[8]; char obj[0x1c]; char active; void Sub_00645570(); bool M(); };
#pragma code_seg(".text$00645A90")
bool G84J_00645A90::M()
{
	if (active) {
		G84J_Get_00602600()->Call(obj, 0xff);
		Sub_00645570();
		active = 0;
	}
	return true;
}
#pragma code_seg()
