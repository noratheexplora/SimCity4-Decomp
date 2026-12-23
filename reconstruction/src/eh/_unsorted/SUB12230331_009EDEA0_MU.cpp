// flags: eh
struct String_009EDEA0 {
    char *start, *finish, *endStorage;
    String_009EDEA0(const String_009EDEA0&);
    ~String_009EDEA0();
};
extern String_009EDEA0 DAT_00bacff8_009EDEA0;
struct MoneyPunct_009EDEA0 { String_009EDEA0 do_grouping() const; };
#pragma code_seg(".text$009EDEA0")
String_009EDEA0 MoneyPunct_009EDEA0::do_grouping() const
{
    return DAT_00bacff8_009EDEA0;
}
// submitted: noratheexplora; model GPT-6.3 Astra
