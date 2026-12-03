//@@block 007F6010
struct E_007F6010 { int a[10]; };
struct V_007F6010 {
    E_007F6010 *start, *finish, *eos;
    E_007F6010 *Alloc_007F0A10(unsigned n, E_007F6010 *f, E_007F6010 *l);
    V_007F6010 &operator=(const V_007F6010 &x);
};
E_007F6010 *__cdecl Copy_007DE8B0(E_007F6010 *f, E_007F6010 *l, E_007F6010 *d, void *tag, int z);
void __cdecl Destroy_007DE1B0(E_007F6010 *f, E_007F6010 *l, void *tag);
void __cdecl UCopy_007EFF10(E_007F6010 *f, E_007F6010 *l, E_007F6010 *d, void *tag);
void __cdecl Free_0090CF63(void *p);
#pragma code_seg(".text$007F6010")
V_007F6010 &V_007F6010::operator=(const V_007F6010 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            E_007F6010 *tmp = Alloc_007F0A10(xlen, x.start, x.finish);
            int tag;
            Destroy_007DE1B0(start, finish, &tag);
            if (start) Free_0090CF63(start);
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            E_007F6010 *i = Copy_007DE8B0(x.start, x.finish, start, &tag, 0);
            Destroy_007DE1B0(i, finish, &tag);
        } else {
            int tag;
            Copy_007DE8B0(x.start, x.start + (finish - start), start, &tag, 0);
            UCopy_007EFF10(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()





