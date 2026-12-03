struct G96A_004FD750 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual float Get(); };
struct G96B_004FD750 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual float Get(); };
extern G96A_004FD750 *DAT_00b43d1c;
extern G96B_004FD750 *DAT_00b43cf4;
float G96Alt_004FD750();
template <class T_004FD750> inline const T_004FD750 &G96Max_004FD750(const T_004FD750 &a, const T_004FD750 &b) { return (a < b) ? b : a; }
#pragma code_seg(".text$004FD750")
float G96Alt_004FD750()
{
    G96B_004FD750 *g = DAT_00b43cf4;
    float a = DAT_00b43d1c->Get();
    float b = g->Get();
    return G96Max_004FD750(b, a);
}
#pragma code_seg()
