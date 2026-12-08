//@@block 0058AD50
#include <string>
#include <vector>
struct E58a { std::string s; int a; int b; };
struct H58a : std::vector<E58a> { void F(const E58a &e); };
#pragma code_seg(".text$0058AD50")
void H58a::F(const E58a &e)
{
    if (this->_M_finish != this->_M_end_of_storage._M_data)
    {
        std::_Construct(this->_M_finish, e);
        ++this->_M_finish;
    }
    else
    {
        _M_insert_overflow(this->_M_finish, e, _IsPODType(), 1UL, true);
    }
}
#pragma code_seg()

