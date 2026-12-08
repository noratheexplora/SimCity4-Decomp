//@@block 0056AF90
extern "C" double sqrt(double);
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double acos(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, sin, cos, acos, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Transform {
  unsigned char a, b;
  float m[3][3];
  Vec3 t;
  float s;
  __forceinline Transform() {
    m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
    m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
    m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
    s = 1.0f;
    t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
    b = 0; a = 0;
  }
};
struct Mat3 { float m[3][3]; };
struct cTerrain {
  V16 V1 V1
  virtual float Height(int, int);
  V4 V4
  virtual void Normal(float, float, Vec3*);
};
struct cGrid {
  V64 V16 V4 V4 V4 V1 V1 V1
  virtual void W2C(float, float, int*, int*);
  V1 V1
  virtual char IsValid(float, float);
};
extern cTerrain* gTerrain;
extern cGrid* gGrid;
extern float gZero;
__forceinline float Len3(Vec3 v) { return (float)sqrt(v.y * v.y + v.x * v.x + v.z * v.z); }
__forceinline Vec3 Normalized(const Vec3& a) {
  float inv = 1.0f / Len3(a);
  return Vec3(inv * a.x, inv * a.y, inv * a.z);
}
__forceinline void MakeRot(Mat3& M, const Vec3& axis, float ang) {
  Vec3 n = Normalized(axis);
  float s = (float)sin(ang);
  float qx = n.x * s;
  float qy = n.y * s;
  float qz = n.z * s;
  float w = (float)cos(ang);
  float yy = (qy * qy) * 2.0f;
  float xx = (qx * qx) * 2.0f;
  float zz = (qz * qz) * 2.0f;
  M.m[2][2] = 1.0f - xx - yy;
  M.m[1][1] = 1.0f - xx - zz;
  M.m[0][0] = 1.0f - yy - zz;
  float xz = (qx * qz) * 2.0f;
  float xy = (qx * qy) * 2.0f;
  float xw = (qx * w) * 2.0f;
  float yz = (qz * qy) * 2.0f;
  float yw = (qy * w) * 2.0f;
  float zw = (w * qz) * 2.0f;
  M.m[0][1] = xy + zw;
  M.m[0][2] = xz - yw;
  M.m[1][0] = xy - zw;
  M.m[1][2] = yz + xw;
  M.m[2][0] = yw + xz;
  M.m[2][1] = yz - xw;
}
__forceinline Vec3 MulNorm(const Mat3& M, Vec3& v) {
  Vec3 r(v.x * M.m[0][0] + v.z * M.m[0][2] + v.y * M.m[0][1],
         v.x * M.m[1][0] + v.z * M.m[1][2] + v.y * M.m[1][1],
         v.x * M.m[2][0] + v.z * M.m[2][2] + v.y * M.m[2][1]);
  return r;
}
__forceinline void Orient(Transform& T, Vec3& D, const Vec3& V) {
  float inv = 1.0f / (float)sqrt(D.z * D.z + D.y * D.y + D.x * D.x);
  D.x *= inv;
  D.y *= inv;
  D.z *= inv;
  Vec3 c(D.z * V.y - D.y * V.z, D.x * V.z - D.z * V.x, D.y * V.x - D.x * V.y);
  float inv2 = 1.0f / (float)sqrt(c.z * c.z + c.y * c.y + c.x * c.x);
  c.x *= inv2;
  c.y *= inv2;
  c.z *= inv2;
  Vec3 u(c.z * D.y - c.y * D.z, c.x * D.z - D.x * c.z, D.x * c.y - c.x * D.y);
  T.m[2][0] = c.z;
  T.m[0][1] = u.x;
  T.m[1][1] = u.y;
  T.m[2][1] = u.z;
  T.m[0][0] = c.x;
  T.m[2][2] = D.z;
  T.m[1][0] = c.y;
  T.m[0][2] = D.x;
  T.m[1][2] = D.y;
  T.a++;
  T.b |= 4;
}
struct cProj {
  V4 V4 V4
  virtual void GetT(Transform*);
  V16 V16 V16 V4 V4 V4 V1 V1
  virtual void SetT(Transform*);
  V16 V4 V4
  virtual void Moved(int, int);
  V1 V1 V1
  virtual void Upd1();
  V1 V1
  virtual void Upd2();
  char p0[0x58 - 4]; Vec3 dir2;
  char p1[0x2c0 - 0x64]; float age; float cur;
  char p2[0x2ca - 0x2c8]; char flag;
  char p3[0x2dc - 0x2cb]; float scale;
  char p4[0x2e8 - 0x2e0]; Vec3 prev; Vec3 pos; Vec3 axis; Vec3 dir;
  char p5[0x354 - 0x318]; float speed;
  char p6[0x398 - 0x358]; float maxAge; float p39c; float scaleMul; float maxRot; float maxAngle; float maxDH;
  void Tilted(Transform*);
  char Update(float dt);
};
#pragma code_seg(".text$0056AF90")
char cProj::Update(float dt) {
  if (age >= maxAge) return 0;
  if (flag && maxAge * 0.5f > age) {
    Vec3 A(-dir.x, -dir.y, -dir.z);
    float g = gZero;
    Vec3 N(g, g, g);
    gTerrain->Normal(pos.x, pos.z, &N);
    float i1 = 1.0f / (float)sqrt(A.y * A.y + A.x * A.x + A.z * A.z);
    A.x *= i1; A.y *= i1; A.z *= i1;
    float i2 = 1.0f / (float)sqrt(N.x * N.x + N.z * N.z + N.y * N.y);
    N.x *= i2; N.y *= i2; N.z *= i2;
    if (acos(A.x * N.x + N.z * A.z + A.y * N.y) > maxAngle) {
      scale = scaleMul * scale;
      Transform T;
      Tilted(&T);
      float g2 = gZero;
      Vec3 V(g2, g2, g2);
      gTerrain->Normal(pos.x, pos.z, &V);
      Vec3 r(T.m[0][0] * V.x + T.m[0][2] * V.z + T.m[0][1] * V.y,
             T.m[1][0] * V.x + V.z * T.m[1][2] + V.y * T.m[1][1],
             V.x * T.m[2][0] + V.z * T.m[2][2] + V.y * T.m[2][1]);
      V = r;
      float d = dt * speed * scale;
      float zs = d * dir.z;
      float nx = d * dir.x + pos.x;
      float nz = zs + pos.z;
      if (gGrid->IsValid(nx, nz)) {
        int cx = -1, cz = -1;
        gGrid->W2C(nx, nz, &cx, &cz);
        float h = gTerrain->Height(cx, cz);
        if (fabs(h - pos.y) < maxDH) {
          Transform T2;
          GetT(&T2);
          Vec3 D = dir;
          T2.t.x = nx;
          T2.t.y = h;
          T2.t.z = nz;
          T2.a++;
          T2.b |= 1;
          Orient(T2, D, V);
          SetT(&T2);
          prev = pos;
          pos.y = h;
          pos.x = nx;
          pos.z = nz;
          dir2 = dir;
          Moved(1, 1);
          Upd1();
          Upd2();
          goto done;
        }
      }
    }
    flag = 0;
  }
done:
  if (age < maxAge) {
    float frac = age / maxAge;
    float delta;
    if (flag && maxAge * 0.5f > age) {
      delta = frac * maxRot - cur;
    } else {
      delta = maxRot * 2.5f * frac - cur;
    }
    float c2 = delta + cur;
    cur = c2;
    if (c2 < maxRot) {
      Transform T;
      GetT(&T);
      Vec3 W = dir;
      float g = gZero;
      Vec3 V(g, g, g);
      gTerrain->Normal(pos.x, pos.z, &V);
      Mat3 M;
      MakeRot(M, axis, cur * -0.5f);
      Vec3 r = MulNorm(M, V);
      V.x = r.x;
      float ry = r.y, rz = r.z;
      float i1 = 1.0f / (float)sqrt(rz * rz + ry * ry + V.x * V.x);
      V.x *= i1;
      V.y = i1 * ry;
      V.z = i1 * rz;
      Mat3 M2;
      MakeRot(M2, Vec3(0.0f, 1.0f, 0.0f), delta * -0.5f);
      Vec3 r2 = MulNorm(M2, W);
      W.x = r2.x;
      float wy = r2.y, wz = r2.z;
      float i2 = 1.0f / (float)sqrt(wz * wz + wy * wy + W.x * W.x);
      W.x *= i2;
      W.y = i2 * wy;
      W.z = i2 * wz;
      T.t.y = pos.y;
      T.t.z = pos.z;
      T.t.x = pos.x;
      T.a++;
      T.b |= 1;
      Orient(T, W, V);
      SetT(&T);
      dir = W;
      dir2 = dir;
      Moved(1, 1);
      Upd1();
      Upd2();
      return 1;
    }
  }
  return 0;
}
#pragma code_seg()
