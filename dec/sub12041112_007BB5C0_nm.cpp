// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BB5C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
typedef unsigned int uint;
void* __cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_009dd1d0(const char*);
void* __cdecl FUN_009eeb70(void*, const void*, uint);
extern char PTR_FUN_00a80810;
extern char* PTR_DAT_00b0dbd4;
extern char* PTR_DAT_00b0dbd8;
extern char* PTR_DAT_00b0dbe0;
extern char* PTR_DAT_00b0dbe8;
struct str {
  char* b; char* e; char* c;
  void FUN_004089b0(const str*, int, int, char*);
  void FUN_004081d0(const char*, const char*, char*);
  void FUN_00408420(const char*, const char*, char*);
  void FUN_00408a70(const char*, const char*, char*);
  void FUN_0040ebc0(const char*, const char*, char*);
};
struct IZ { void* vp; };
struct RZ : IZ, str {
  int ref;
  void FUN_00408480(const char*);
};
char __cdecl FUN_0091a1a6(RZ*);
char __cdecl FUN_0091bf93(RZ*, int);
struct VD { V16 V4 V4 V4 virtual void dtor(int); };
struct Node { Node* next; Node* prev; RZ val; };
struct NL { Node* h; void FUN_0043aba0(); };
struct Dir {
  char pad[0x34];
  void FUN_0091bd31(RZ*, int, int, int);
  char FUN_0091bcad(RZ*, int);
  void FUN_0091bcd7(RZ*, int);
  char FUN_0091b9c7(NL*);
  void FUN_0091b2f7();
};
__forceinline void rz_free(RZ& s) {
  char* p = s.b;
  s.vp = &PTR_FUN_00a80810;
  if (p) FUN_0090cf63(p);
}
__forceinline void rz_empty(RZ& s) {
  s.b = 0; s.e = 0; s.c = 0;
  char* p = (char*)FUN_0090cf54(8);
  s.b = p; s.e = p; s.c = p + 8;
  *p = 0;
  s.vp = &PTR_FUN_00a80810;
  s.ref = 0;
}
__forceinline void rz_cstr(RZ& s, const char* p) {
  s.b = 0; s.e = 0; s.c = 0;
  const char* last = p + strlen(p);
  uint n = last - p;
  uint m = n + 1;
  char* q;
  if (m <= (uint)-1 && m > 0) {
    q = (char*)FUN_0090cf54(m);
    s.b = q; s.e = q; s.c = q + m;
  } else {
    FUN_009dd1d0("basic_string");
    q = s.b;
  }
  if (last != p) {
    FUN_009eeb70(q, p, n);
    q += n;
  }
  s.e = q;
  *q = 0;
  s.vp = &PTR_FUN_00a80810;
  s.ref = 0;
}
__forceinline const uint& u_min(const uint& a, const uint& b) { return a < b ? a : b; }
__forceinline void rz_copy(RZ& s, const RZ& o, const uint& np) {
  uint sz = o.e - o.b;
  s.b = 0; s.e = 0; s.c = 0;
  const char* f = o.b;
  const char* last = f + u_min(sz, np);
  int n = last - f;
  uint m = n + 1;
  char* q;
  if (m <= (uint)-1 && m > 0) {
    q = (char*)FUN_0090cf54(m);
    s.b = q; s.e = q; s.c = q + m;
  } else {
    FUN_009dd1d0("basic_string");
    q = s.b;
  }
  for (int k = n; k > 0; k--) *q++ = *f++;
  s.e = q;
  *q = 0;
  s.vp = &PTR_FUN_00a80810;
  s.ref = 0;
}
__forceinline void nl_clear(NL& l) {
  Node* n = l.h->next;
  while (n != l.h) {
    Node* d = n;
    n = n->next;
    ((VD*)&d->val)->dtor(0);
    FUN_0090cf63(d);
  }
  l.h->next = l.h;
  l.h->prev = l.h;
}
__forceinline const str* rz_base(const RZ* p) { return p; }
struct Album {
  char pad[0x40];
  RZ path;
  RZ* vb; RZ* ve;
  void FUN_007baea0(char*, int);
  char FUN_007bb5c0(uint idx);
};
#pragma code_seg(".text$007BB5C0")
char Album::FUN_007bb5c0(uint idx)
{
    if (idx >= (uint)(ve - vb))
    {
    }
    else
    {
        char al;
        NL list;
        RZ s, A, B;
        Dir dir;
        Album* self = this;
        A.FUN_004089b0(rz_base(&path), 0, -1, &al);
        A.vp = &PTR_FUN_00a80810;
        A.ref = 0;
        rz_empty(B);
        list.h = 0;
        {
            Node* h = (Node*)FUN_0090cf54(0x1c);
            h->next = h;
            h->prev = h;
            list.h = h;
        }
        rz_empty(s);
        dir.FUN_0091bd31(&s, 0, 0, 0);
        rz_free(s);
        {
            const str* q = rz_base(&vb[idx]);
            A.FUN_004081d0(q->b, q->e, &al);
        }
        dir.FUN_0091bcad(&A, 0);
        NL c_336 = list;
        list.FUN_0043aba0();
        s.FUN_00408480(PTR_DAT_00b0dbd8);
        dir.FUN_0091bcd7(&s, 0);
        rz_free(s);
        dir.FUN_0091b9c7(&list);
        {
            Node* nd = list.h->next;
            if (nd != list.h)
            {
                uint np = (uint)-1;
                do
                {
                    uint sz = (uint)(A.e - A.b);
                    RZ* v = &nd->val;
                    s.b = 0;
                    s.e = 0;
                    s.c = 0;
                    s.FUN_00408420(A.b, A.b + u_min(sz, np), &al);
                    s.vp = &PTR_FUN_00a80810;
                    s.ref = 0;
                    const str* q = rz_base(v);
                    s.FUN_004081d0(q->b, q->e, &al);
                    FUN_0091a1a6(&s);
                    rz_free(s);
                    nd = nd->next;
                }
                while (nd != list.h);
            }
        }
        nl_clear(list);
        rz_cstr(s, PTR_DAT_00b0dbe0);
        dir.FUN_0091bcd7(&s, 0);
        rz_free(s);
        dir.FUN_0091b9c7(&list);
        {
            Node* nd = list.h->next;
            Node* c_496 = nd;
            if (c_496 != list.h)
            {
                uint np = (uint)-1;
                do
                {
                    rz_copy(s, A, np);
                    const str* q = rz_base(&nd->val);
                    s.FUN_004081d0(q->b, q->e, &al);
                    FUN_0091a1a6(&s);
                    rz_free(s);
                    nd = (nd)->next;
                }
                while (nd != list.h);
            }
        }
        nl_clear(list);
        rz_cstr(s, PTR_DAT_00b0dbe8);
        dir.FUN_0091bcd7(&s, 0);
        rz_free(s);
        dir.FUN_0091b9c7(&list);
        {
            Node* nd = list.h->next;
            if (nd != list.h)
            {
                uint np = (uint)-1;
                do
                {
                    rz_copy(s, A, np);
                    const str* q = rz_base(&nd->val);
                    s.FUN_004081d0(q->b, q->e, &al);
                    FUN_0091a1a6(&s);
                    rz_free(s);
                    nd = (nd)->next;
                }
                while (nd != list.h);
            }
        }
        B.FUN_00408a70(A.b, A.e, &al);
        {
            B.FUN_0040ebc0(PTR_DAT_00b0dbd4, PTR_DAT_00b0dbd4 + strlen(PTR_DAT_00b0dbd4), &al);
        }
        FUN_0091a1a6(&B);
        nl_clear(list);
        rz_cstr(s, "*.*");
        dir.FUN_0091bcd7(&s, 0);
        rz_free(s);
        dir.FUN_0091b9c7(&list);
        if (list.h->next == list.h)
        {
            FUN_0091bf93(&A, 1);
        }
        self->FUN_007baea0(&al, 1);
        dir.FUN_0091b2f7();
        nl_clear(list);
        FUN_0090cf63(list.h);
        rz_free(B);
        rz_free(A);
    }
    return 0;
}
#pragma code_seg()




// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: best draft builds the PTR_DAT_00b0dbe8 path into a bitwise copy (c_385) of s and then passes the stale s to 0091bcd7; the asm (7BBA0C-7BBA9D) builds it in the same temp it passes. Also relied on volatile.
// improves: 007BB5C0
