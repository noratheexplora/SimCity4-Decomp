// flags: o1
// Template sweep: deques with out-of-line copy constructors for 0x92C000-0x930000.
#include <deque>
struct TT83 { unsigned a, b; TT83(); TT83(const TT83 &); TT83 &operator=(const TT83 &); };
struct DA83 { unsigned char c; unsigned a, b; DA83(); DA83(const DA83 &); };
struct GM83 { unsigned a, b, c, d, e; GM83(); GM83(const GM83 &); };
struct DAB83 { unsigned char c; unsigned a, b; DAB83(); DAB83(const DAB83 &); DAB83 &operator=(const DAB83 &); };
template class std::deque<TT83>;
template class std::deque<DA83>;
template class std::deque<GM83>;
template class std::deque<DAB83>;

// @place 0092FDFC ?_M_push_back_aux_v@?$deque@UGM83@@V?$allocator@UGM83@@@_STL@@@_STL@@IAEXABUGM83@@@Z
