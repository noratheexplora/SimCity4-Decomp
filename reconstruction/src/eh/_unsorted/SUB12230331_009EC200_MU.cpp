// flags: eh
struct String_009EC200 {
    char *start, *finish, *endStorage;
    String_009EC200(const String_009EC200&);
    ~String_009EC200();
};
extern String_009EC200 DAT_00bacfc8_009EC200;
struct NumPunct_009EC200 { String_009EC200 do_truename() const; };
#pragma code_seg(".text$009EC200")
String_009EC200 NumPunct_009EC200::do_truename() const
{
    return DAT_00bacfc8_009EC200;
}
// submitted: noratheexplora; model GPT-6.3 Astra
