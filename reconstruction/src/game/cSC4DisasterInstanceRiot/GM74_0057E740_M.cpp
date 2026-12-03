struct G74W_Msg_0057E740 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned GetType(); };
struct G74W_Riot_0057E740 { void Handle_0057DFE0(); };
struct G74W_Sec_0057E740 {
	bool DoMessage(G74W_Msg_0057E740* m);
};
#pragma code_seg(".text$0057E740")
bool G74W_Sec_0057E740::DoMessage(G74W_Msg_0057E740* m)
{
	if (m->GetType() == 0x86ad10ee)
		((G74W_Riot_0057E740*)((char*)this - 0x10))->Handle_0057DFE0();
	return true;
}
#pragma code_seg()
