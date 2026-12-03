struct G41V3 { float x, y, z; };
struct G41Cam { char p0[0x108]; float ox; char p1[0x114-0x10c]; float oy; float oz; char p3[0x464-0x11c]; float sx, sy, sz;
  void Next(G41V3 *v); void M(G41V3 *v); };
#pragma code_seg(".text$007F79B0")
void G41Cam::M(G41V3 *v) {
  v->z *= sz; v->z -= oz;
  v->y *= sy; v->y = oy - v->y;
  v->x *= sx; v->x += ox;
  Next(v);
}
#pragma code_seg()
