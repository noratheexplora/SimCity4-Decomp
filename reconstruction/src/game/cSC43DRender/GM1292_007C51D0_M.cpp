//@@block 007C51D0
struct Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void S8(float *); };
struct T { void A(float *, float *); void B(float *, float *); };
struct C { char pad[0x114]; T *t; void F(Src *s, int mode); };
#pragma code_seg(".text$007C51D0")
void C::F(Src *s, int mode)
{
	float v[6];
	v[0] = 1.0f; v[1] = 1.0f; v[2] = 1.0f;
	v[3] = 0.0f; v[4] = 0.0f; v[5] = 0.0f;
	s->S8(v);
	if (mode == 2) { t->A(v, v + 3); return; }
	t->B(v, v + 3);
}






