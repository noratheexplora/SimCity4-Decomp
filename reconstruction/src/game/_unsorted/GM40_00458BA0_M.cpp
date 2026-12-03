struct G40V3 { float x, y, z; };
extern const float DAT_00a84d2c;
struct G40B2 { char pad[0x38]; float a; int b; float c, d; int pp; float e; void M(G40V3 *o); };
#pragma code_seg(".text$00458BA0")
void G40B2::M(G40V3 *o) { o->x = (d + a) * DAT_00a84d2c; *(int*)&o->y = b; o->z = (e + c) * DAT_00a84d2c; }
#pragma code_seg()
