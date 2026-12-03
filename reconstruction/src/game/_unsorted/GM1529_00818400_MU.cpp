//@@block 00818400
struct Tag84_00818400 {};
struct SL84_00818400 {
    char* b; char* e; char* c;
    void RangeInit_00818400(const char* f, const char* l, const Tag84_00818400& t);
    SL84_00818400(const SL84_00818400& o) : b(0), e(0), c(0) { Tag84_00818400 t; RangeInit_00818400(o.b, o.e, t); }
};
struct PR84_00818400 { SL84_00818400 first, second; PR84_00818400(const PR84_00818400& o); };
#pragma code_seg(".text$00818400")
PR84_00818400::PR84_00818400(const PR84_00818400& o) : first(o.first), second(o.second)
{
}
#pragma code_seg()


