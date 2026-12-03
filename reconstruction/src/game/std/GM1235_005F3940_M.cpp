//@@block 005F3940
#include <vector>
struct A_005F3940 { virtual void v0(); virtual void Free(void *p); };
extern A_005F3940 *g_alloc_005F3940[];
void __cdecl Free_009F015B(void *p);
struct V271_005F3940 { void *a; int b,c,d;
  ~V271_005F3940() {
    if (a) {
      unsigned k = ((unsigned char *)a)[-1];
      void *q = (char *)a - 4;
      if (k < 9) g_alloc_005F3940[k]->Free(q);
      else Free_009F015B(q);
    }
  } };
template class std::vector<V271_005F3940>;
// @place 005F3940 ??4?$vector@UV271_005F3940@@V?$allocator@UV271_005F3940@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z




