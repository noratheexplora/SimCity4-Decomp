// flags: eh
struct String {
    char *start, *finish, *endStorage;
    String(const String&);
    ~String();
};
extern String DAT_00bacfb0;
struct NumPunct { String do_falsename() const; };
#pragma code_seg(".text$009EC230")
String NumPunct::do_falsename() const
{
    return DAT_00bacfb0;
}
// submitted: noratheexplora; model GPT-6.3 Astra
