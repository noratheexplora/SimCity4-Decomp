struct G77_P_005D68B0 { float x, y; };
#pragma code_seg(".text$005D68B0")
int G77_PIR_005D68B0(const G77_P_005D68B0 *p, const G77_P_005D68B0 *a, const G77_P_005D68B0 *b){
	if (p->x >= a->x && p->x < b->x && p->y >= a->y && p->y < b->y) return 1;
	return 0;
}
#pragma code_seg()
