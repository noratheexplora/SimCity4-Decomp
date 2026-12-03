extern float DAT_00b0dc78, DAT_00b4e330, DAT_00b4e34c;
extern int DAT_00b4e350, DAT_00b4e354;
struct G82V_007D6B70 { float x; int y, z; };
struct G82_007D6B70 {
    void Get(float *a, float *b, G82V_007D6B70 *c);
};
#pragma code_seg(".text$007D6B70")
void G82_007D6B70::Get(float *a, float *b, G82V_007D6B70 *c)
{
    *a = DAT_00b0dc78;
    *b = DAT_00b4e330;
    c->x = DAT_00b4e34c;
    c->y = DAT_00b4e350;
    c->z = DAT_00b4e354;
}
#pragma code_seg()
