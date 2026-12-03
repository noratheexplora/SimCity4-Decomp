//@@block 006CCE30
#include <deque>
struct BOcc_6CCE30_006CCE30;
typedef std::deque<BOcc_6CCE30_006CCE30 *> DQB_6CCE30_006CCE30;
struct DQ_6CCE30_006CCE30 : DQB_6CCE30_006CCE30 {
    void resize(size_type __new_size, const value_type &__x);
};
#pragma code_seg(".text$006CCE30")
void DQ_6CCE30_006CCE30::resize(size_type __new_size, const value_type &__x)
{
    const size_type __len = size();
    if (__new_size < __len)
        erase(this->_M_start + __new_size, this->_M_finish);
    else
        insert(end(), __new_size - __len, __x);
}
#pragma code_seg()

