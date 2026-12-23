// flags: eh
struct CharString_009EC620 {
    char *start, *finish, *endStorage;
    CharString_009EC620(const char*, const char*);
    CharString_009EC620(const CharString_009EC620&);
    ~CharString_009EC620();
};
struct Collate {
    CharString_009EC620 do_transform(const char* first, const char* last) const;
};
#pragma code_seg(".text$009EC720")
CharString_009EC620 Collate::do_transform(const char* first, const char* last) const
{
    return CharString_009EC620(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
