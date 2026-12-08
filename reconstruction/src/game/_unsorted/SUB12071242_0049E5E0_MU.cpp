struct IMutex_0049E5E0 { virtual void s0_0049E5E0(); virtual void Lock(); virtual void Unlock(); };
struct IFilter_0049E5E0 { virtual void s0_0049E5E0(); virtual void s1(); virtual void s2(); virtual bool Accept(void*); };
struct IObj_0049E5E0 { virtual void s0_0049E5E0(); virtual void AddRef(); };
struct Node_0049E5E0 { Node_0049E5E0* next; Node_0049E5E0* prev; unsigned int val; };
struct Row_0049E5E0 { void** begin; void** end; void** cap; };
struct Grid_0049E5E0 {
  char pad0[0xc]; char enabled; char pad1[7]; IMutex_0049E5E0 mutex; char pad2[0x38-0x18]; Row_0049E5E0* rows;
  bool Find(IObj_0049E5E0** out, int x, int y, IFilter_0049E5E0* filter);
};
struct Guard_0049E5E0 { IMutex_0049E5E0* m; Guard_0049E5E0(IMutex_0049E5E0* p) : m(p) { m->Lock(); } ~Guard_0049E5E0() { m->Unlock(); } };
struct It { Node_0049E5E0* p; It(Node_0049E5E0* n):p(n){} Node_0049E5E0* operator->() const {return p;} void operator++(){p=p->next;} bool operator!=(const It& o) const {return p!=o.p;} };
struct Guard2_0049E5E0 { IMutex_0049E5E0* m; bool f; Guard2_0049E5E0(IMutex_0049E5E0* q) : m(q), f(true) { m->Lock(); } ~Guard2_0049E5E0() { m->Unlock(); } };
struct Guard3_0049E5E0 { bool f; IMutex_0049E5E0* m; Guard3_0049E5E0(IMutex_0049E5E0* q) : f(true), m(q) { m->Lock(); } ~Guard3_0049E5E0() { m->Unlock(); } };
struct Guard4_0049E5E0 { IMutex_0049E5E0* m; IMutex_0049E5E0* m2_0049E5E0; Guard4_0049E5E0(IMutex_0049E5E0* q) : m(q), m2_0049E5E0(q) { m->Lock(); } ~Guard4_0049E5E0() { m2_0049E5E0->Unlock(); } };
#pragma code_seg(".text$0049E5E0")
bool Grid_0049E5E0::Find(IObj_0049E5E0** out, int x, int y, IFilter_0049E5E0* filter)
{
  bool found = false;
  Guard3_0049E5E0 g(&mutex);
  if (enabled && x >= 0 && x < 0xc0 && y >= 0 && y < 0xc0) {
    Node_0049E5E0** cell = (Node_0049E5E0**)rows[x].begin[y];
    if (cell) {
      Node_0049E5E0* head = *cell;
      for (Node_0049E5E0* n = head->next; n != head; n = n->next) {
        IObj_0049E5E0* o = (IObj_0049E5E0*)(n->val & ~1u);
        if (!filter || filter->Accept(o)) {
          *out = o; o->AddRef(); found = true; break;
        }
      }
    }
  }
  return found;
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
