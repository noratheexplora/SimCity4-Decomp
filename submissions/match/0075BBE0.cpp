#include <vector>
#include <list>

// List entry: a 4-byte value followed by its own list (7598A0 frees the inner list of every node).
struct TerrainListEntry
{
    int id;
    std::list<int> items;
};
typedef std::list<TerrainListEntry> TerrainEntryList;

template void std::vector<TerrainEntryList>::_M_fill_insert(TerrainEntryList *, size_t, const TerrainEntryList &);
// @place 0075BBE0 ?_M_fill_insert@?$vector@V?$list@UTerrainListEntry@@V?$allocator@UTerrainListEntry@@@_STL@@@_STL@@V?$allocator@V?$list@UTerrainListEntry@@V?$allocator@UTerrainListEntry@@@_STL@@@_STL@@@2@@_STL@@QAEXPAV?$list@UTerrainListEntry@@V?$allocator@UTerrainListEntry@@@_STL@@@2@IABV32@@Z
// submitted: noratheexplora; model Claude Opus 5.6
