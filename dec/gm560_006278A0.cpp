//@@block 006278A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(fabs)
extern "C" double __cdecl fabs(double);
typedef unsigned int u32_560;
typedef unsigned char u8_560;
struct Vec560 {
  float x, y, z;
};
struct Key560 { u32_560 type, group, inst; };
struct Rel560 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct Mgr560 { virtual void m0(); virtual void m1(); virtual void m2();
  virtual char Get(Key560* k, u32_560 iid, void* out, int a, int b); };
struct Occ560 {
  virtual char QI(u32_560 iid, void* out);
  virtual void AddRef();
  virtual void Release();
  virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7();
  virtual char Test(u32_560 f);
  virtual void o9();
  virtual void Clear(u32_560 f);
  virtual void Set(u32_560 f);
  virtual u32_560 GetFlags();
  V16 V1
  virtual void F78(u32_560 a, u32_560 b);
  V16 V1
  virtual u32_560 FC0();
  V4 V1 V1 V1
  virtual float Height(float x, float z);
  virtual Vec560 Corner(float x, float z);
};
struct Sub560 { V4 V4 virtual void GetOff(Vec560* v); };
struct PM560 : Occ560, Sub560 {
  void Recompute();
  void AddSupportModel(u32_560 model, float ang, Vec560 pos);
  void AddModel(Rel560* m, Vec560* v, u32_560 r);
};
struct Inner560 { char p[0xa0]; u32_560* b; u32_560* e; char p2[0x28]; };
struct Entry560 { u32_560 id; char p[0x40]; Inner560 inner; };
struct Cell560 { int x; int z; u32_560 flags; char p0[0xc]; u32_560 edges[13]; char p1[8]; char b54; char p2[7]; float x5c; float p3; float x64; };
struct Rot560 { u32_560 a; u8_560 b; };
struct Node560 { Node560* next; Node560* prev; Occ560* val; };
struct Ed560 { u32_560 v; void Flip(u32_560* out); };
struct H358_560 { char p[0xc]; u32_560 c; };
struct Hgt560 { virtual void h0(); V16 V1 V1 V1 virtual char H50(u32_560 a, u32_560 b); };
extern Mgr560* DAT_00b43ca8;
extern Entry560 DAT_00b452d4[13];
extern u32_560 DAT_00aa835c[13];
extern float DAT_00b452ac;
void* __stdcall FUN_00625860(u32_560 id);
struct Tool560 {
  V16 V16 V16 V4 V1 V1
  virtual void FD8(Cell560* c, Occ560** out, Vec560* corners, u32_560 iid);
  V16 V4 V4 V1
  virtual void F140(Occ560* o, u32_560* e);
  char p04[0x44]; Hgt560* x48; char p4c[0xb0]; u32_560 xfc; char p100[0x108]; u32_560 x208; char p20c[0x14c]; H358_560* x358; int x35c; int p360; u32_560 x364;
  void* F623BB0(Cell560* c);
  void AddSupportStructures(Occ560* o, Cell560* c, void* s, void* i);
  void ClearCell(int x, int z, u32_560 v);
  char F624590(int x, int z, u32_560 f);
  char F624510(int x, int z, u32_560 f);
  void Insert(Cell560* cell, Rot560* rot, Node560** list);
};
#pragma code_seg(".text$006278A0")
void Tool560::Insert(Cell560* cell, Rot560* rot, Node560** list)
{
  Occ560* occ; Occ560* tmpOcc; PM560* pm; PM560* pm2; Rel560* mdl;
  Vec560 corners[4]; Vec560 v64; Vec560 v70; Vec560 u; Vec560 p; float vx, vy, vz;
  Key560 key; Key560 k;
  Ed560 ecopy;
  float ang, x, z, sa, sb; float* m;
  u32_560 e, t, cnt, mask, f, model, n, a, g, eh, eo;
  Inner560* tb;
  char isX, hi, o, found;
  u8_560 rb;
  int i;
  u32_560 id = rot->a;
  void* support = FUN_00625860(id);
  Mgr560* mgr = DAT_00b43ca8;
  key.group = 0; key.inst = 0; key.type = 0x6534284a;
  key.inst = id;
  found = 0;
  key.group = x358->c;
  for (i = 0; i < 13; i++) {
    if (cell->flags & DAT_00aa835c[i]) {
      key.group = DAT_00b452d4[i].id;
      if (mgr->Get(&key, 0xa52160f5, &tmpOcc, 0, 0)) goto L_found;
    }
  }
  FD8(cell, &occ, corners, 0);
  occ->F78(rot->a, rot->b);
L_common:
  if (support) {
    void* info = F623BB0(cell);
    if (info) {
      AddSupportStructures(occ, cell, support, info);
      occ->Clear(0x40000000);
      occ->Clear(0x8000000);
    }
  }
  if (!found) F140(occ, &cell->edges[x35c]);
  occ->Set(0x400000);
  ClearCell(cell->x, cell->z, x364);
  if (x48) cell->b54 = x48->H50(occ->FC0(), x208);
  if (!(occ->GetFlags() & 0x10000000)) goto L_clr;
  occ->Set(0x4000);
  goto L_tail;

L_found:
  tmpOcc->Release();
  found = 1;
  FD8(cell, &occ, corners, 0x49c1a034);
  occ->F78(rot->a, rot->b);
  occ->Set(0x2000000);
  occ->Set(0x4000000);
  occ->Clear(0x8000000);
  v70.y = 0; v70.z = 0;
  pm = 0;
  v70.x = 0;
  occ->QI(0x49c1a034, &pm);
  pm->GetOff(&v64);
  f = occ->GetFlags() & 0x1fff;
  if (f & (f - 1)) goto L_done;
  for (i = 0; i < 13; i++) {
    if (DAT_00aa835c[i] & f) break;
  }
  e = cell->edges[i];
  tb = &DAT_00b452d4[i].inner;
  isX = (f == 4 || f == 0x40);
  t = ((e & 0x7070707) + 0x7070707) & 0x8080808;
  mask = (t * 0x1020408) >> 27;
  cnt = (t * 0x1010101) >> 27;
  if (cnt == 1) {
    switch (e & 0x3030303) {
    case 3: case 0x100: case 0x30000: case 0x1000000:
      occ->Clear(0x1000000);
    }
  } else if (cnt == 2) {
    switch (e) {
    default:
      if (mask == 9 || mask == 6) occ->Clear(0x1000000);
      break;
    case 0x103: case 0x10300: case 0x1030000: case 0x3000001:
      if (mask == 3 || mask == 0xc) occ->Clear(0x1000000);
      break;
    }
  } else if (cnt == 4 && e == 0x1030103) {
    occ->Clear(0x1000000);
  }
  pm->Recompute();
  if (tb->b == tb->e) goto L_done;
  n = tb->e - tb->b;
  if (n > xfc) model = tb->b[xfc]; else model = tb->b[0];
  if (isX) {
#define XB560 p.x = 8.0f; p.y = (cell->x64 + cell->x5c) * 0.5f - v64.y; p.z = 0.0f; pm->AddSupportModel(model, 0.0f, p)
    if (e == 0x1030103 || e == 0x3010301 || e == 0x3000001 || e == 0x103 || e == 0x10300 || e == 0x1030000) goto L_diag;
    if (e == 0x2040200) {
      if (!(cell->z & 1)) {
        if (!F624590(cell->x, cell->z, cell->flags)) goto L_done;
      }
      XB560;
    } else if (e == 0x40200) {
      XB560;
    } else if (e == 0x2040000) {
      XB560;
    } else {
      if (e == 0x4020002) {
        if (!(cell->x & 1)) {
          if (!F624510(cell->x, cell->z, cell->flags)) goto L_done;
        }
      } else if (e != 0x4000002 && e != 0x4020000) goto L_done;
      p.x = 0.0f; p.y = (cell->x64 + cell->x5c) * 0.5f - v64.y; p.z = 8.0f;
      pm->AddSupportModel(model, 0.0f, p);
    }
    goto L_done;
L_diag:
    p.x = 0.0f; p.y = (cell->x64 + cell->x5c) * 0.5f - v64.y; p.z = 0.0f;
    pm->AddSupportModel(model, 0.7853975f, p);
    goto L_done;
  }
  eh = e & 0xf8f8f8f8;
  eo = ~(e + e) & e & 0x2020202;
  hi = eh != 0;
  o = eo != 0;
  ecopy.v = e;
  x = DAT_00b452ac;
  z = DAT_00b452ac;
  if (cnt == 1 && (e & 0x1010101)) {
    float a4 = -4.0f; float b4 = -4.0f; float c4; float d4;
    if (e & 0xffff00) a4 = 4.0f;
    if (e & 0xffff0000) b4 = 4.0f;
    c4 = -a4;
    d4 = b4;
    if (e & 0x2020202) {
      float t4;
      d4 = a4;
      a4 = b4;
      t4 = c4;
      c4 = b4;
      b4 = t4;
    }
    ang = 0.7853975f;
    {
      float rx = a4 + d4 * 0.65f;
      float rz = b4 + c4 * 0.65f;
      x = rx;
      z = rz;
    }
  } else if (e == 0x301) {
    ang = -0.7853975f;
    x = -4.0f;
    z = -4.0f;
  } else if (e == 0x30100) {
    ang = -0.7853975f;
    x = 4.0f;
    z = -4.0f;
  } else if (cnt == 2 && ((1 << mask) & 0x1248) && (hi || o)) {
    u32_560 w = e;
    int p = 0, q = 0;
    int n0, n1, d0, d1;
    if (rot->b & 0x80) {
      u32_560 out = 0;
      ecopy.Flip(&out);
      w = out;
    }
    if (rot->b & 3) {
      int sh = (rot->b & 3) * 8;
      w = (w >> sh) + (w << (32 - sh));
    }
    while (!(w & 0xff) || !(w & 0xff00)) {
      w = (w >> 8) + (w << 24);
      p -= 4;
      q -= 4;
    }
    n1 = (w >> 8) & 3;
    n0 = w & 3;
    d0 = (p + (2 - n0) * 2) & 0xf;
    d1 = (q - (n1 + n1 + 8)) & 0xf;
    if (w & 0xf8) {
      if (n0 == 2) {
        if (w & 0x10) d0--; else d0++;
      } else d0 += n0 - 2;
    }
    if (w & 0xf800) {
      if (n1 == 2) {
        if (w & 0x1000) d1--; else d1++;
      } else d1 += n1 - 2;
    }
    if (d0 > d1) { int s = d0; d0 = d1; d1 = s; }
    if (d1 - d0 > 8) d0 += 16;
    ang = (float)(d1 + d0 + 8) * 0.19635f;
    switch (mask) {
    case 3: x = -4.0f; z = -4.0f; break;
    case 12: x = 4.0f; z = 4.0f; break;
    case 9: x = -4.0f; z = 4.0f; break;
    case 6: x = 4.0f; z = -4.0f; break;
    }
  } else {
    if ((int)cnt >= 3) goto L_zero;
    if (cnt == 2 && eh) goto L_zero;
    if (cnt == 1 && eo) goto L_zero;
    {
      if (e == 0x2000200) {
        if (!(cell->z & 1)) {
          if (!F624590(cell->x, cell->z, cell->flags)) goto L_done;
        }
      } else if (e == 0x20002) {
        if (!(cell->x & 1)) {
          if (!F624510(cell->x, cell->z, cell->flags)) goto L_done;
        }
      } else goto L_done;
    }
L_zero:
    ang = 0;
    x = 0;
    z = 0;
  }
  if (pm->Test(0x1000000)) {
    u = pm->Corner(corners[0].x, corners[0].z);
    const Vec560& t2 = pm->Corner(corners[2].x, corners[2].z);
    vx = t2.x; vz = t2.z; vy = t2.y;
  } else {
    u = pm->Corner(corners[1].x, corners[1].z);
    const Vec560& t3 = pm->Corner(corners[3].x, corners[3].z);
    vx = t3.x; vz = t3.z; vy = t3.y;
  }
  m = &sb;
  sa = ((float)fabs(u.z) + (float)fabs(u.x)) / (sb = (float)fabs(u.y));
  sb = ((float)fabs(vz) + (float)fabs(vx)) / (sb = (float)fabs(vy));
  if (!(sa < sb)) m = &sa;
  {
    float h = occ->Height(x + v64.x, z + v64.z) - v64.y;
    p.x = x; p.y = h - *m * 0.65f; p.z = z;
    pm->AddSupportModel(model, ang, p);
  }
L_done:
  a = rot->a;
  rb = rot->b;
  g = key.group;
  pm2 = 0;
  if (occ->QI(0x49c1a034, &pm2)) {
    k.group = 0; k.inst = 0; k.type = 0x6534284a;
    if (!g) g = x358->c;
    k.group = g;
    k.inst = a;
    if (DAT_00b43ca8->Get(&k, 0xa52160f5, &mdl, 0, 0) && mdl) {
      pm2->AddModel(mdl, &v70, rb);
      mdl->Release();
    }
  }
  if (pm2) pm2->Occ560::Release();
  if (pm) pm->Occ560::Release();
  goto L_common;

L_clr:
  occ->Clear(0x4000);
L_tail:
  if (list) {
    Node560* head; Node560* nd; Occ560** pv; Node560* pr;
    occ->AddRef();
    head = *list;
    nd = (Node560*)operator new(0xc);
    pv = &nd->val;
    if (pv) *pv = occ;
    pr = head->prev;
    nd->next = head;
    nd->prev = pr;
    pr->next = nd;
    head->prev = nd;
  }
  occ->Release();
}
#pragma code_seg()


