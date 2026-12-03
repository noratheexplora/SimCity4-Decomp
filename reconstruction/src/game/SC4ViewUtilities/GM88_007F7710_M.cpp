struct G88P_007F7710 { float x; float z; };
struct G88X_007F7710 { void Clip_007F6620(G88P_007F7710 *p);
  void Run(float *p); };
#pragma code_seg(".text$007F7710")
void G88X_007F7710::Run(float *p)
{
    G88P_007F7710 t;
    t.x = p[0];
    t.z = p[2];
    Clip_007F6620(&t);
    p[0] = t.x;
    p[2] = t.z;
}
#pragma code_seg()
