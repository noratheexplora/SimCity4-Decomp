// Insertion step of std::sort in the code of the weather simulator (used by 00728120): elements are
// pair<int, pair<float, float>>, compared with less. The nested pair shows in the by-value
// argument: the int is stored first, then the two floats as one member.
#include <algorithm>
#include <functional>
#include <utility>
typedef std::pair<int, std::pair<float, float> > WeatherCell;
template void std::__linear_insert(WeatherCell *, WeatherCell *, WeatherCell, std::less<WeatherCell>);
// @place 00727E80 ??$__linear_insert@PAU?$pair@HU?$pair@MM@_STL@@@_STL@@U12@U?$less@U?$pair@HU?$pair@MM@_STL@@@_STL@@@2@@_STL@@YAXPAU?$pair@HU?$pair@MM@_STL@@@0@0U10@U?$less@U?$pair@HU?$pair@MM@_STL@@@_STL@@@0@@Z
// submitted: noratheexplora; model Claude Opus 5.6
