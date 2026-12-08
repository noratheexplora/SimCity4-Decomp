//@@block 0066ECF0
#include <map>
#include <utility>
struct KK{unsigned long v; KK(const KK&o):v(o.v){} KK(unsigned long x=0):v(x){} bool operator<(const KK&o)const{return v<o.v;}};
template class std::map<KK,std::pair<long,std::pair<long,long> > >;
// @place 0066ECF0 ??A?$map@UKK@@U?$pair@JU?$pair@JJ@_STL@@@_STL@@U?$less@UKK@@@3@V?$allocator@U?$pair@$$CBUKK@@U?$pair@JU?$pair@JJ@_STL@@@_STL@@@_STL@@@3@@_STL@@QAEAAU?$pair@JU?$pair@JJ@_STL@@@1@ABUKK@@@Z







