//@@block 007E4C40
#include <vector>
struct E7E4_007E4C40 { char d[0x24]; E7E4_007E4C40(); E7E4_007E4C40(const E7E4_007E4C40 &o); ~E7E4_007E4C40(); };
namespace _STL { template <> void _Construct<E7E4_007E4C40, E7E4_007E4C40>(E7E4_007E4C40 *p, const E7E4_007E4C40 &v); } // 0x7CF4C0
// vector<E7E4_007E4C40>::_M_insert_overflow as in the game's later STLport (n==1 copy-constructs in place)
struct V7E4_007E4C40 : std::vector<E7E4_007E4C40> {
    void Ins(E7E4_007E4C40 *__position, const E7E4_007E4C40 &__x, const std::__false_type &, size_t __fill_len, bool __atend);
};
#pragma code_seg(".text$007E4C40")
void V7E4_007E4C40::Ins(E7E4_007E4C40 *__position, const E7E4_007E4C40 &__x, const std::__false_type &, size_t __fill_len, bool __atend)
{
    const size_type __old_size = size();
    const size_type __len = __old_size + (std::max)(__old_size, __fill_len);
    pointer __new_start = this->_M_end_of_storage.allocate(__len);
    pointer __new_finish = __new_start;
    __new_finish = std::__uninitialized_copy(this->_M_start, __position, __new_start, std::__false_type());
    if (__fill_len == 1) {
        new (__new_finish) E7E4_007E4C40(__x);
        ++__new_finish;
    } else
        __new_finish = std::__uninitialized_fill_n(__new_finish, __fill_len, __x, std::__false_type());
    if (!__atend)
        __new_finish = std::__uninitialized_copy(__position, this->_M_finish, __new_finish, std::__false_type());
    _M_clear();
    _M_set(__new_start, __new_finish, __new_start + __len);
}
#pragma code_seg()
