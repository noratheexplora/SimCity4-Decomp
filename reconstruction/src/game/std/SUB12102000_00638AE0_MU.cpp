// @place 00638AE0 ?Distance_00638AE0@@YAHABU?$_Ht_iterator@IU?$_Const_traits@I@_STL@@IU?$hash@I@2@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@0@Z
#include <hash_set>
typedef std::hash_set<unsigned int> UIntSet_00638AE0;

int Distance_00638AE0(const UIntSet_00638AE0::const_iterator& first, const UIntSet_00638AE0::const_iterator& last)
{
    UIntSet_00638AE0::const_iterator it(first);
    int n = 0;
    while (it != last) { ++it; ++n; }
    return n;
}
// submitted: noratheexplora
