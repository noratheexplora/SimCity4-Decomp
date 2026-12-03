struct G172Cam_0047B700 { void Go(float* v); };
struct G172R_0047B700 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual G172Cam_0047B700* GetCam(); };
struct G172T_0047B700 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual float H(int x, int y); };
struct G172D_0047B700 { char p[0x20]; unsigned char w; unsigned char h; };
extern G172R_0047B700* DAT_00b43dd0;
extern G172T_0047B700* DAT_00b43cf4;
struct G172E_0047B700 {
    char p[0x190]; G172D_0047B700* d;
    void F();
};
#pragma code_seg(".text$0047B700")
void G172E_0047B700::F()
{
    G172Cam_0047B700* cam = DAT_00b43dd0->GetCam();
    G172T_0047B700* t = DAT_00b43cf4;
    int x, y;
    if (d) x = (d->w >> 1) + 2; else x = 3;
    if (d) y = (d->h >> 1) + 2; else y = 3;
    float v[3];
    float h = t->H(x, y);
    v[0] = (float)(x * 16);
    v[1] = h;
    v[2] = (float)(y * 16);
    cam->Go(v);
}
#pragma code_seg()
