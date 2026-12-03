namespace _STL {
void __cdecl __stl_throw_out_of_range(const char *);
void __cdecl __stl_throw_length_error(const char *);
}
struct Tag_0044D330_0044D330 { Tag_0044D330_0044D330() {} };
struct Str_0044D330_0044D330 {
    char *b;
    char *e;
    char *c;
    unsigned size() const { return e - b; }
    unsigned max_size() const { return (unsigned)-1 - 1; }
    void insert(char *p, const char *f, const char *l, const Tag_0044D330_0044D330 &t);
    Str_0044D330_0044D330 &insert(unsigned pos, const Str_0044D330_0044D330 &s);
};
#pragma code_seg(".text$0044D330")
Str_0044D330_0044D330 &Str_0044D330_0044D330::insert(unsigned pos, const Str_0044D330_0044D330 &s)
{
    if (pos > size())
        _STL::__stl_throw_out_of_range("basic_string");
    if (size() > max_size() - s.size())
        _STL::__stl_throw_length_error("basic_string");
    insert(b + pos, s.b, s.e, Tag_0044D330_0044D330());
    return *this;
}
#pragma code_seg()
