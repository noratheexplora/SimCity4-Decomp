// flags: eh
struct String {
    char *start, *finish, *endStorage;
    String();
    String(const String&);
    ~String();
};
struct NumPunct { String do_grouping() const; };
#pragma code_seg(".text$009EC1E0")
String NumPunct::do_grouping() const
{
    return String();
}
// submitted: noratheexplora; model GPT-6.3 Astra
