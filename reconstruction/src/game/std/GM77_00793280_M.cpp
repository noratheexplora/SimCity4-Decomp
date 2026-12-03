struct G77_N_00793280 { G77_N_00793280 *next; G77_N_00793280 *prev; };
struct G77_I_00793280 { G77_N_00793280 *p; };
#pragma code_seg(".text$00793280")
void G77_Adv_00793280(G77_I_00793280 *it, int n){
	if (n > 0) { do { it->p = it->p->next; } while (--n); }
	else if (n != 0) { n = -n; do { it->p = it->p->prev; } while (--n); }
}
#pragma code_seg()
