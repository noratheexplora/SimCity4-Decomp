// @place 005D8D60 ?insert_unique@?$_Rb_tree@UK_005D8D60@@U1@U?$_Identity@UK_005D8D60@@@_STL@@UCmp_005D8D60@@V?$allocator@UK_005D8D60@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_005D8D60@@U?$_Nonconst_traits@UK_005D8D60@@@_STL@@@2@U32@ABUK_005D8D60@@@Z
#include <set>
struct K_005D8D60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Cmp(const K_005D8D60 *o, int f) const;
    int pad[4]; unsigned id;
};
struct Cmp_005D8D60 {
    bool operator()(const K_005D8D60 &a, const K_005D8D60 &b) const {
        int c = a.Cmp(&b, 1);
        if (c < 0) return true;
        if (c > 0) return false;
        bool r = a.id < b.id;
        return r;
    }
};
template std::_Rb_tree<K_005D8D60, K_005D8D60, std::_Identity<K_005D8D60>, Cmp_005D8D60, std::allocator<K_005D8D60> >::iterator
std::_Rb_tree<K_005D8D60, K_005D8D60, std::_Identity<K_005D8D60>, Cmp_005D8D60, std::allocator<K_005D8D60> >::insert_unique(iterator, const K_005D8D60 &);
// submitted: dv3-a; model claude-fable-5-2
