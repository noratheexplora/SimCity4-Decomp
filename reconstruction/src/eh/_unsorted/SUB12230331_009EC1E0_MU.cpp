// flags: eh
struct String_009EC1E0 {
    char *start, *finish, *endStorage;
    String_009EC1E0();
    String_009EC1E0(const String_009EC1E0&);
    ~String_009EC1E0();
};
struct NumPunct_009EC1E0 { String_009EC1E0 do_grouping() const; };
#pragma code_seg(".text$009EC1E0")
String_009EC1E0 NumPunct_009EC1E0::do_grouping() const
{
    return String_009EC1E0();
}
// submitted: noratheexplora; model GPT-6.3 Astra
