struct __false_type { __false_type() {} };

void __cdecl operator_delete_0090cf63(void *p);

struct ElemList
{
    void *_M_node;
    ElemList(const ElemList &o);
    void clear();
    ~ElemList()
    {
        clear();
        if (_M_node)
            operator_delete_0090cf63(_M_node);
    }
};

ElemList *__uninitialized_copy(ElemList *first, ElemList *last, ElemList *result, const __false_type &);
ElemList *__copy_backward(ElemList *first, ElemList *last, ElemList *result, const __false_type &, int *);
void fill(ElemList *first, ElemList *last, const ElemList &x);
ElemList *__uninitialized_fill_n(ElemList *first, unsigned int n, const ElemList &x, const __false_type &);

struct ElemListVector
{
    ElemList *_M_start;
    ElemList *_M_finish;
    ElemList *_M_end_of_storage;

    void _M_insert_overflow(ElemList *pos, const ElemList &x, const __false_type &, unsigned int fill_len, bool atend);
    void _M_fill_insert(ElemList *pos, unsigned int n, const ElemList &x);
};

#pragma code_seg(".text$0075BBE0")
void ElemListVector::_M_fill_insert(ElemList *pos, unsigned int n, const ElemList &x)
{
    if (n != 0) {
        if ((unsigned int)(_M_end_of_storage - _M_finish) >= n) {
            ElemList x_copy = x;
            const unsigned int elems_after = _M_finish - pos;
            ElemList *old_finish = _M_finish;
            if (elems_after > n) {
                __uninitialized_copy(_M_finish - n, _M_finish, _M_finish, __false_type());
                _M_finish += n;
                __copy_backward(pos, old_finish - n, old_finish, __false_type(), (int *)0);
                fill(pos, pos + n, x_copy);
            } else {
                __uninitialized_fill_n(_M_finish, n - elems_after, x_copy, __false_type());
                _M_finish += n - elems_after;
                __uninitialized_copy(pos, old_finish, _M_finish, __false_type());
                _M_finish += elems_after;
                fill(pos, old_finish, x_copy);
            }
        } else
            _M_insert_overflow(pos, x, __false_type(), n, false);
    }
}
#pragma code_seg()
// submitted: wave15-a; model claude-opus-5-5
// improves: 0075BBE0
