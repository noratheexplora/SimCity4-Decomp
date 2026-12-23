// flags: eh
struct String_009EC230 {
    char *start, *finish, *endStorage;
    String_009EC230(const String_009EC230&);
    ~String_009EC230();
};
extern String_009EC230 DAT_00bacfb0_009EC230;
struct NumPunct_009EC230 { String_009EC230 do_falsename() const; };
#pragma code_seg(".text$009EC230")
String_009EC230 NumPunct_009EC230::do_falsename() const
{
    return DAT_00bacfb0_009EC230;
}
// submitted: noratheexplora; model GPT-6.3 Astra
