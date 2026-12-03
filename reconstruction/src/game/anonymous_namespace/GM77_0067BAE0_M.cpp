struct G77_P_0067BAE0;
void __cdecl G77_Exp_0067ABC0(G77_P_0067BAE0 *p, int tok);
double __cdecl G77_Ev_0067BA40(G77_P_0067BAE0 *p);
#pragma code_seg(".text$0067BAE0")
void G77_Ev2_0067BAE0(G77_P_0067BAE0 *p, double *a, double *b){
	G77_Exp_0067ABC0(p, 0x28); *a = G77_Ev_0067BA40(p);
	G77_Exp_0067ABC0(p, 0x2c); *b = G77_Ev_0067BA40(p);
	G77_Exp_0067ABC0(p, 0x29);
}
#pragma code_seg()
