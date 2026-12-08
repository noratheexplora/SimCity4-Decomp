// NM 00693EC0 V317::reserve: 25 -> 7 star lines; both empty tags sit in the live n slot in the original (frame 4), ours gives them own slots (frame 0xc). Open RULES case 'tag at a live variable's slot'.
//@@block 00693EC0
struct E317 { int d[10]; };
struct FalseType_3EC0 { FalseType_3EC0(){} };
void *__cdecl stl_new_3EC0(unsigned n);
void __cdecl stl_delete_3EC0(void *p);
E317 *__cdecl uninitialized_copy_3EC0(E317 *f, E317 *l, E317 *d, const FalseType_3EC0 &);
void __cdecl destroy_3EC0(E317 *f, E317 *l, const FalseType_3EC0 &);
struct V317 {
    E317 *start, *finish, *eos;
    __forceinline E317 *allocate(unsigned n) { return n ? (E317 *)stl_new_3EC0(n * sizeof(E317)) : 0; }
    __forceinline E317 *allocate_and_copy(unsigned n, E317 *first, E317 *last) {
        E317 *r = allocate(n);
        FalseType_3EC0 t; uninitialized_copy_3EC0(first, last, r, t);
        return r;
    }
    void reserve(unsigned n);
};
#pragma code_seg(".text$00693EC0")
void V317::reserve(unsigned n)
{
    if ((unsigned)(eos - start) < n)
    {
        unsigned old_size = finish - start;
        E317 *tmp;
        if (start)
        {
            tmp = allocate_and_copy(n, start, finish);
            FalseType_3EC0 a_1;
            destroy_3EC0(start, finish, a_1);
            if (start)
            {
                stl_delete_3EC0(start);
            }
        }
        else
        {
            tmp = allocate(n);
        }
        start = tmp;
        finish = tmp + old_size;
        eos = tmp + n;
    }
}
#pragma code_seg()
