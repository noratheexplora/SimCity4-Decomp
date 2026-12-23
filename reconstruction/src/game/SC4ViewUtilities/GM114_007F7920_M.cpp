struct G272V3 { float x, y, z; };
struct G272Cam { char p0[0x3c]; float tx, ty, tz; char p48[0x108-0x48]; float ox; char p1[0x114-0x10c]; float oy, oz; char p2[0x448-0x11c]; float m448, m44c, m450, m454; char p3[0x464-0x458]; float sx, sy, sz;
  void Next_007F7920(float *p); void Other_007F6710(G272V3 *v); void M(G272V3 *v); };
#pragma code_seg(".text$007F7920")
void G272Cam::Next_007F7920(float *p)
{
	float y = p[1];
	float z = p[2];
	p[1] = y * m454 - (-m450) * z;
	p[2] = (-m450) * y + z * m454;
	float x = p[0];
	z = p[2];
	p[0] = x * m44c - (-m448) * z;
	p[2] = (-m448) * x + z * m44c;
	p[0] += tx;
	p[1] += ty;
	p[2] += tz;
}
#pragma code_seg(".text$007F8390")
void G272Cam::M(G272V3 *v) {
  v->z *= sz; v->z -= oz;
  v->y *= sy; v->y = oy - v->y;
  v->x *= sx; v->x += ox;
  Next_007F7920(&v->x);
  Other_007F6710(v);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/SC4ViewUtilities/GM114_007F7920_M.cpp
// merge-vas: 007F8390
