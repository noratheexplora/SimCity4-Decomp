//@@block 00717EC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define PAD(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
typedef unsigned char uchar; typedef unsigned short ushort; typedef unsigned int uint;
struct Net { int x0; uchar b4; uchar b5; uchar type; uchar b7; int x8; ushort m[4]; Net* next; };
struct Cell { ushort w[22]; uchar flags; uchar f2d; };
struct Row7c { Net** b; Net** e; Net** c; };
struct RowG { int* b; int* e; int* c; };
struct Grid { RowG* rows; };
struct Src { V16 V4 V4 virtual Grid* f24(); };
struct Key { uchar x; uchar z; uchar d; uchar s; };
struct Q { int* scur; int* sfirst; int* slast; int** snode; int* fcur; int* ffirst; int* flast; int** fnode; int** map; int mapn;
  Q() { scur = 0; sfirst = 0; slast = 0; snode = 0; fcur = 0; ffirst = 0; flast = 0; fnode = 0; map = 0; mapn = 0; init(0); }
  ~Q();
  void init(int n); void pushaux(Key* k); };
struct HNode { void* next; int x4; uchar b8; uchar b9; ushort wa; };
struct Hit { HNode* n; void* ht; };
struct Hash { Hit* find(Hit* r, uint* k); };
extern int g_ab3244[]; extern int g_ab325c[]; extern int g_ab326c[]; extern int g_ab3394[];
void __cdecl rz_free(void* p);
struct Sim {
  PAD(0,0x58) Cell* x58; int x5c; ushort x60; PAD(0x62,0x7c) Row7c* x7c; PAD(0x80,0xc8) Hash xc8; PAD(0xc9,0x18c) int x18c; int x190; int x194; int x198; PAD(0x19c,0x704) Src* x704;
  Net* GetNet(int t, int x, int z);
  void Walk(int x, int z, int type, int dir);
};
#pragma code_seg(".text$00717EC0")
void Sim::Walk(int x, int z, int type, int dir)
{
  Q q;
  int tbl = g_ab3244[type];
  Net* net = x7c[x].b[z];
  char changed = 0;
  char found;
  Key key;
  uint hk;
  Hit hit;
  Grid* g;
  Cell* cell;
  Net* nn;
  Net* n2;
  int* e;
  int* f;
  int* p;
  int curx, curz, nx, nz, ndir, d, s, dx, dz;
  uchar dc;
  volatile int t58;
  if (!net) goto done;
  do {
    if (net->type == type) goto L7F62;
    net = net->next;
  } while (net);
  return;
L7F62:
  if (net->m[dir] != 0) goto done;
  if (net->b4 > 2) goto done;
  if (x58[(x << 8) | z].flags & 2) goto done;
  g = x704->f24();
  dc = (uchar)dir;
  key.x = (uchar)x;
  nx = hk;
  key.z = (uchar)z;
L7FC7:
  key.d = dc;
  key.s = 0;
L7FD0:
  curx = key.x;
  curz = key.z;
  cell = &x58[(curx << 8) | curz];
  found = 0;
  if (key.s < 4) {
    do {
      if (found) goto L82C2;
      d = key.d;
      s = key.s;
      if (cell->w[tbl] & (1 << (s + d * 4))) {
        net->m[d] = x60;
        dx = g_ab325c[s];
        dz = g_ab326c[s];
        nx = dx + curx;
        nz = curz + dz;
        changed = 1;
        if (nx < x18c || nz < x190 || nx > x194 || nz > x198) {
          if ((cell->w[tbl] & (1 << (d * 4 + s))) && net->m[s] == 0) {
            nz = curz;
            nx = curx;
            ndir = s;
            found = 1;
            nn = net;
          }
        } else {
          ndir = g_ab3394[s];
          nn = GetNet(type, nx, nz);
          if (!nn) {
            RowG* row = &g->rows[nx];
            hk = (uint)row->b[nz];
            if (!hk) goto L8164;
            do {
              nz += dz;
              nx += dx;
              row += dx;
              if (nx < x18c) goto L8164;
              if (nz < x190) goto L8164;
              if (nx > x194) goto L8164;
              if (nz > x198) goto L8164;
            } while (row->b[nz] == (int)hk);
            nn = GetNet(type, nx, nz);
            if (!nn) goto L8164;
          }
          if (nn->m[ndir] == 0) found = 1;
        }
      }
L8164:
      ;
    } while (++key.s < 4);
    if (found) {
L82C2:
L82C6:
      if (q.fcur != q.flast - 1) {
        if (q.fcur) *q.fcur = *(int*)&key;
        q.fcur = q.fcur + 1;
      } else {
        q.pushaux(&key);
      }
      dc = (uchar)ndir;
      key.x = (uchar)nx;
      key.z = (uchar)nz;
      net = nn;
      goto L7FC7;
    }
  }
  if (key.s < 5 && (cell->flags & 2)) {
    key.s++;
    hk = (key.x << 8) | (ushort)key.z;
    xc8.find(&hit, &hk);
    if (hit.n && ((1 << tbl) & hit.n->wa)) {
      ndir = key.d;
      net->m[ndir] = x60;
      nz = hit.n->b9;
      nx = hit.n->b8;
      nn = GetNet(type, nx, nz);
      if (nn && nn->m[ndir] == 0) goto L82C6;
    }
  }
  if (q.fcur == q.scur) goto L8390;
  e = q.fcur;
  f = q.ffirst;
  p = e;
  t58 = (int)q.flast;
  if (p == f) p = q.fnode[-1] + 32;
  --p;
  *(int*)&key = *p;
  if (e != f) {
    e = e - 1;
  } else {
    if (f) rz_free(f);
    q.fnode = q.fnode - 1;
    f = *q.fnode;
    q.flast = f + 32;
    q.ffirst = f;
    e = f + 32 - 1;
  }
  n2 = x7c[key.x].b[key.z];
  q.fcur = e;
  if (!n2) goto done;
  do {
    if (n2->type == type) { net = n2; goto L7FD0; }
    n2 = n2->next;
  } while (n2);
  return;
L8390:
  if (changed) x60++;
done:
  ;
}
#pragma code_seg()


