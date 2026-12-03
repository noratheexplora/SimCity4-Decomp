//@@block 00741970
struct R8Rand { double Uniform(double lo, double hi); };
extern R8Rand g_rand_b4bc78;
struct R8Obj { char p0[0x1b4]; float ang[8]; void InitAngles(); };
#pragma code_seg(".text$00741970")
void R8Obj::InitAngles()
{
    ang[0] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[1] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[2] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[3] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[4] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[5] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[6] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
    ang[7] = (float)g_rand_b4bc78.Uniform(0.0, 6.2831854820251465);
}
#pragma code_seg()



