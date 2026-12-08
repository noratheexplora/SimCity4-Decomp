#include <vector>
#include <list>
struct T;
struct It { void* n; It() {} It(const It& o) : n(o.n) {} };
struct Pair { It first; It second; };
struct Tree { int d[3]; Pair equal_range(const unsigned&); void erase1(It, It); void erase2(It, It); };
struct T { int a; unsigned key; char p[0x18]; std::list<T*>** owner; char q[8]; char kind; void Dtor(); };
void FUN_00474310();
void __cdecl FUN_005e5620(void*);
struct G {
  char p[0x20]; T* root; Tree t1; Tree t2;
  void Walk(T*, void (*)(), std::vector<T*>**);
  void Note(int, T*);
  char Remove(T*);
};
#pragma code_seg(".text$00474780")
char G::Remove(T* p)
{
  if (p != root) {
  std::vector<T*> v;
  std::vector<T*>* vp = &v;
  Walk(p, FUN_00474310, &vp);
  int n = v.size();
  for (int i = 0; i < n; i++) {
    T* x = v[i];
    Note(2, x);
    if (x->kind == 1) {
      unsigned key = x->key;
      Tree* t = &t1;
      Pair r = t->equal_range(key);
      t->erase1(r.first, r.second);
    } else {
      unsigned key = x->key;
      Tree* t = &t2;
      Pair r = t->equal_range(key);
      t->erase2(r.first, r.second);
    }
  }
  std::list<T*>& l = **p->owner;
  for (std::list<T*>::iterator it = l.begin(); it != l.end(); ++it) {
    T* t = *it;
    if (t == p) {
      if (t) {
        t->Dtor();
        FUN_005e5620(t);
      }
      l.erase(it);
      break;
    }
  }
  return 1;
  }
  return 0;
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// improves: 00474780
