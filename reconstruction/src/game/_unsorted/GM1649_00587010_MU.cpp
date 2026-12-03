//@@block 00587010
#include <vector>
#include <string>
#include <algorithm>

extern const unsigned int DAT_00a829b0_00587010[];
#define __stl_prime_list DAT_00a829b0_00587010

struct StrHash_00587010 {
    unsigned int operator()(const std::string &s) const
    {
        unsigned long h = 0;
        const char *p = s.data();
        unsigned int n = s.size();
        for (unsigned int i = 0; i < n; ++i)
            h = 5 * h + p[i];
        return h;
    }
};

struct Node_00587010 {
    Node_00587010 *_M_next;
    std::pair<const std::string, int> _M_val;
};

struct Hashtable {
    StrHash_00587010 _M_hash;
    char _M_functors[3];
    std::vector<Node_00587010 *> _M_buckets;
    unsigned int _M_num_elements;

    unsigned int _M_next_size(unsigned int n) const
    {
        const unsigned int *first = __stl_prime_list;
        const unsigned int *last = __stl_prime_list + 28;
        const unsigned int *pos = std::__lower_bound(first, last, n, std::__less((unsigned int *)0), (ptrdiff_t *)0);
        return (pos == last ? 4294967291ul : *pos);
    }
    unsigned int _M_bkt_num(const std::pair<const std::string, int> &obj, unsigned int n) const
    {
        return _M_hash(obj.first) % n;
    }
    void resize(unsigned int __num_elements_hint);
};

#pragma code_seg(".text$00587010")
void Hashtable::resize(unsigned int __num_elements_hint)
{
    const unsigned int __old_n = _M_buckets.size();
    if (__num_elements_hint > __old_n) {
        const unsigned int __n = _M_next_size(__num_elements_hint);
        if (__n > __old_n) {
            std::vector<Node_00587010 *> __tmp(__n, (Node_00587010 *)0, _M_buckets.get_allocator());
            for (unsigned int __bucket = 0; __bucket < __old_n; ++__bucket) {
                Node_00587010 *__first = (Node_00587010 *)_M_buckets[__bucket];
                while (__first) {
                    unsigned int __new_bucket = _M_bkt_num(__first->_M_val, __n);
                    _M_buckets[__bucket] = __first->_M_next;
                    __first->_M_next = (Node_00587010 *)__tmp[__new_bucket];
                    __tmp[__new_bucket] = __first;
                    __first = (Node_00587010 *)_M_buckets[__bucket];
                }
            }
            _M_buckets.swap(__tmp);
        }
    }
}
#pragma code_seg()



