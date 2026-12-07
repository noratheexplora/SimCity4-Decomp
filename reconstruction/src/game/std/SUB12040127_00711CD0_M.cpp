//@@block 00711CD0
#include <vector>
struct E317b {
    short d[5];
    E317b() {}
    E317b(const E317b &o) { for (int i = 0; i < 5; i++) d[i] = o.d[i]; }
};
typedef std::vector<E317b> V317b;
template void V317b::reserve(V317b::size_type);
// @place 00711CD0 ?reserve@?$vector@UE317b@@V?$allocator@UE317b@@@_STL@@@_STL@@QAEXI@Z
// submitted: wave23-c; model claude-opus-5-5
