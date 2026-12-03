#include <set>
#include <string>
bool G1778StrLt_004B5CA0_00678650(const std::string &x, const std::string &y); // 0x004B5CA0 (game-code copy of std::operator<)
__forceinline bool G1778StrLt_00678650_00678650(const std::string &x, const std::string &y)
{
    return std::string::_M_compare(x.begin(), x.end(), y.begin(), y.end()) < 0;
}
struct G1778Less_00678650_00678650 {
    bool operator()(const std::string &x, const std::string &y) const { return G1778StrLt_00678650_00678650(x, y); }
};
typedef std::_Rb_tree<std::string, std::string, std::_Identity<std::string>, G1778Less_00678650_00678650, std::allocator<std::string> > G1778RT_00678650_00678650;
struct G1778T_00678650_00678650 : G1778RT_00678650_00678650 {
    iterator Ins_00678590_00678650(_Base_ptr x, _Base_ptr y, const std::string &v, _Base_ptr w = 0); // 0x00678590
    std::pair<iterator, bool> InsertUnique(const std::string &v);
};
#pragma code_seg(".text$00678650")
std::pair<G1778T_00678650_00678650::iterator, bool> G1778T_00678650_00678650::InsertUnique(const std::string &v)
{
    _Link_type y = this->_M_header._M_data;
    _Link_type x = _M_root();
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = _M_key_compare(std::_Identity<std::string>()(v), _S_key(x));
        x = comp ? _S_left(x) : _S_right(x);
    }
    iterator j = iterator(y);
    if (comp)
        if (j == begin())
            return std::pair<iterator, bool>(Ins_00678590_00678650(x, y, v), true);
        else
            --j;
    if (G1778StrLt_004B5CA0_00678650(_S_key(j._M_node), std::_Identity<std::string>()(v)))
        return std::pair<iterator, bool>(Ins_00678590_00678650(x, y, v), true);
    return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()
