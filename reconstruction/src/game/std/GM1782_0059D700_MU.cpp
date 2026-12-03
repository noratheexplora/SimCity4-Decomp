#define private public
#define protected public
#include <vector>
#undef private
#undef protected
struct Q271_0059D700_0059D700 { int x; };
struct V59D_0059D700 : std::vector<Q271_0059D700_0059D700> {
    typedef Q271_0059D700_0059D700 T;
    void _M_clear676_0059D700();
    void ovf(T* __position, const T& __x, const std::__false_type&, size_type __fill_len, bool __atend);
};
#pragma code_seg(".text$0059D700")
void V59D_0059D700::ovf(T* __position, const T& __x, const std::__false_type&, size_type __fill_len, bool __atend)
{
    const size_type __old_size = size();
    const size_type __len = __old_size + (std::max)(__old_size, __fill_len);
    T* __new_start = this->_M_end_of_storage.allocate(__len);
    T* __new_finish = __new_start;
    __new_finish = std::__uninitialized_copy(this->_M_start, __position, __new_start, std::__false_type());
    if (__fill_len == 1) {
        std::_Construct(__new_finish, __x);
        ++__new_finish;
    } else
        __new_finish = std::__uninitialized_fill_n(__new_finish, __fill_len, __x, std::__false_type());
    if (!__atend)
        __new_finish = std::__uninitialized_copy(__position, this->_M_finish, __new_finish, std::__false_type());
    _M_clear676_0059D700();
    _M_set(__new_start, __new_finish, __new_start + __len);
}
#pragma code_seg()
