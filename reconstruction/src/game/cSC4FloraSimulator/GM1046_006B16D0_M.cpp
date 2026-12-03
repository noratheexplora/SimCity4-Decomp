//@@block 006B16D0
struct C3Sim { char p[0xa8]; float a8; float ac; float b0; float b4; void Step(int); void DoDailySimulation(); };
#pragma code_seg(".text$006B16D0")
void C3Sim::DoDailySimulation()
{
  float a = b0 + a8;
  a8 = a;
  if (a >= 1.0f) {
    a8 = a - 1.0f;
    ac = b4 + ac;
  }
  if (ac >= 1.0f) {
    float f = ac;
    float t = f - 0.5f + 12582912.0f;
    int r = *(int*)&t - 0x4b400000;
    int r1 = r + 1;
    if (f == (float)r1) r = r1;
    ac = ac - (float)r;
    Step(r);
  }
}
#pragma code_seg()




