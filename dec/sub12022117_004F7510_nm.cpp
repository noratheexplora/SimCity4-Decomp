//@@block 004F7510
struct Mutex7510 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct Lock7510 {
  int vt; Mutex7510* m;
  __forceinline Lock7510(Mutex7510* p) : vt(0), m(p) { m->Lock(); }
  __forceinline ~Lock7510() { m->Unlock(); }
};
struct Vec7510 { float x, y, z;
  __forceinline Vec7510& operator=(const Vec7510& o) { *(int*)&x = *(int*)&o.x; *(int*)&y = *(int*)&o.y; *(int*)&z = *(int*)&o.z; return *this; } };
struct Ent7510 { unsigned id; Vec7510 pos; };
struct ENode7510 { ENode7510* next; ENode7510* prev; Ent7510* val; };
struct Obj7510 { unsigned lo; unsigned hi; };
struct ONode7510 { ONode7510* next; ONode7510* prev; Obj7510* val; };
struct Snd7510 {
  Vec7510 pos; Vec7510 sum; int n; int p1c; float r; ENode7510* ents; ONode7510* objs; int p2c; unsigned n30;
  void Add(const Vec7510*);
  char Enter(Obj7510*);
  char Leave(Obj7510*);
  void Update();
  char Stop();
};
struct SNode7510 { SNode7510* next; SNode7510* prev; Snd7510* val; };
struct Lay7510 { char p0[0x1c]; SNode7510* snds; int nsnds; int p24; ONode7510* objs; };
struct LNode7510 { LNode7510* next; LNode7510* prev; Lay7510* val; };
struct Blk7510 { int p0; int p4; void* free; int count; };
struct Pool7510 { void FreeSnd(Snd7510*); void FreeBlock(Blk7510*); void Partial(Blk7510*); };
extern Pool7510 g_pool7510;
extern const float g_one7510;
struct Mgr7510 {
  char p0[0xc]; int m0c; char p10[0x34]; Mutex7510 mutex; char p48[0xc]; LNode7510* layers;
  bool Move(int unused, unsigned id, const Vec7510* pos, float rad);
  char Place(Lay7510*, int, Ent7510*, const Vec7510*, float, int);
};
template <class N> __forceinline void ListFree7510(N*& h) {
  N* c = h->next;
  while (c != h) { N* t = c; c = c->next; operator delete(t); }
  h->next = h;
  h->prev = h;
  if (h) operator delete(h);
}
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#pragma code_seg(".text$004F7510")
bool Mgr7510::Move(int unused, unsigned id, const Vec7510* pos, float rad) {
  Lock7510 lock(&mutex);
  for (LNode7510* ln = layers->next; ln != layers; ln = ln->next) {
    Lay7510* lay = ln->val;
    SNode7510* sh = lay->snds;
    for (SNode7510* sn = sh->next; sn != sh; sn = sn->next) {
      Snd7510* sd = sn->val;
      ENode7510* eh = sd->ents;
      for (ENode7510* en = eh->next; en != eh; en = en->next) {
        Ent7510* e = en->val;
        if (e->id != id) continue;
        if (sd->n != 0) {
          sd->sum.x -= e->pos.x;
          sd->sum.y -= e->pos.y;
          sd->sum.z -= e->pos.z;
          sd->pos = sd->sum;
          float inv = g_one7510 / (float)sd->n--;
          sd->pos.x = inv * sd->pos.x;
          sd->pos.y = inv * sd->pos.y;
          sd->pos.z = inv * sd->pos.z;
        }
        sd->Add(pos);
        e->pos = *pos;
        ONode7510* oh = lay->objs;
        for (ONode7510* on = oh->next; on != oh; on = on->next) {
          Obj7510* o = on->val;
          if (o != 0) {
            if (sd->n30 < o->lo || sd->n30 > o->hi) sd->Leave(o);
            else sd->Enter(o);
          }
        }
        sd->Update();
        float dx = pos->x - sd->pos.x;
        float dy = pos->y - sd->pos.y;
        float dz = pos->z - sd->pos.z;
        float d = (float)sqrt(dx * dx + dy * dy + dz * dz);
        if (d <= rad + sd->r) return true;
        ENode7510* nx = en->next;
        ENode7510* pv = en->prev;
        pv->next = nx;
        nx->prev = pv;
        operator delete(en);
        sd->n30--;
        if (sd->ents->next == sd->ents) {
          Snd7510* s = sn->val;
          if (s != 0 && m0c != 0) {
            s->Stop();
            ListFree7510(s->objs);
            ListFree7510(s->ents);
            g_pool7510.FreeSnd(s);
            SNode7510* snx = sn->next;
            SNode7510* spv = sn->prev;
            spv->next = snx;
            snx->prev = spv;
            operator delete(sn);
            lay->nsnds--;
          }
        }
        if (!Place(lay, 0, e, pos, rad, 1)) {
          Blk7510* b = (Blk7510*)((unsigned)e & 0xffffe000);
          *(void**)e = b->free;
          int c = b->count - 1;
          b->free = e;
          b->count = c;
          if (c == 0) g_pool7510.FreeBlock(b);
          else if (c == 0x40000050) g_pool7510.Partial(b);
          return false;
        }
        return true;
      }
    }
  }
  return true;
}
#pragma code_seg()








// submitted: exp-b; model claude-opus-5-5
// improves: 004F7510
