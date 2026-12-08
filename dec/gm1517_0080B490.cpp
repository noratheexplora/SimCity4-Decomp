//@@block 0080B490
struct G166N_V_0080B490 { float x, y, z; };
struct G166N_T_0080B490 {
    static void Normal(const G166N_V_0080B490 *a, const G166N_V_0080B490 *b, const G166N_V_0080B490 *c, G166N_V_0080B490 *o);
};
#pragma code_seg(".text$0080B490")
void G166N_T_0080B490::Normal(const G166N_V_0080B490 *a, const G166N_V_0080B490 *b, const G166N_V_0080B490 *c, G166N_V_0080B490 *o)
{
    o->x = (c->z + a->z) * (c->y - a->y) + ((c->z + b->z) * (b->y - c->y) + (a->y - b->y) * (a->z + b->z));
    o->y = (b->x + c->x) * (b->z - c->z) + (c->z - a->z) * (a->x + c->x) + (a->x + b->x) * (a->z - b->z);
    o->z = (a->y + b->y) * (a->x - b->x) + ((b->x - c->x) * (b->y + c->y) + (c->x - a->x) * (a->y + c->y));
}
#pragma code_seg()




