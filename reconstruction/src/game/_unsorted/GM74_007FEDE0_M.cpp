struct G74J_Key_007FEDE0 { unsigned type; };
bool G74J_A_007FED50(G74J_Key_007FEDE0* k);
bool G74J_B_007FD7D0(G74J_Key_007FEDE0* k);
#pragma code_seg(".text$007FEDE0")
bool G74J_Get_007FEDE0(G74J_Key_007FEDE0* k)
{
	switch (k->type) {
	case 0x29a5d1ec: return G74J_A_007FED50(k);
	case 0x5ad0e817: return G74J_B_007FD7D0(k);
	}
	return false;
}
#pragma code_seg()
