//@@block 005F3EF0
#include <vector>
struct Pool_005F3EF0 { virtual void f0(); virtual void Free(void *p); };
extern Pool_005F3EF0 *g_pools_005F3EF0[9];
void __cdecl FUN_009f015b(void *p);
struct Y_005F3EF0 {
    unsigned char *p; int a, b, c;
    ~Y_005F3EF0() {
        if (p) {
            unsigned c = p[-1];
            if (c < 9) g_pools_005F3EF0[c]->Free(p - 4);
            else FUN_009f015b(p - 4);
        }
    }
};
typedef std::vector<Y_005F3EF0> S12_005F3EF0;
template class std::vector<S12_005F3EF0 >;
// @place 005F3EF0 ?_M_fill_insert@?$vector@V?$vector@UY_005F3EF0@@V?$allocator@UY_005F3EF0@@@_STL@@@_STL@@V?$allocator@V?$vector@UY_005F3EF0@@V?$allocator@UY_005F3EF0@@@_STL@@@_STL@@@2@@_STL@@QAEXPAV?$vector@UY_005F3EF0@@V?$allocator@UY_005F3EF0@@@_STL@@@2@IABV32@@Z
// submitted: wave17-g; model claude-opus-5-5
