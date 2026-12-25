// The function is the overflow() of STLport's own wide file buffer (project header <fstream>).
#include <fstream>
#pragma code_seg(".text$009EAA00")
template class std::basic_filebuf<wchar_t, std::char_traits<wchar_t> >;
#pragma code_seg()
// @place 009EAA00 ?overflow@?$basic_filebuf@GV?$char_traits@G@_STL@@@_STL@@MAEGG@Z
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009EAA00
