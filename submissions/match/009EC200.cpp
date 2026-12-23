// flags: eh
struct String {
    char *start, *finish, *endStorage;
    String(const String&);
    ~String();
};
extern String DAT_00bacfc8;
struct NumPunct { String do_truename() const; };
#pragma code_seg(".text$009EC200")
String NumPunct::do_truename() const
{
    return DAT_00bacfc8;
}
// submitted: noratheexplora; model GPT-6.3 Astra
