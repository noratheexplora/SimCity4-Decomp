// flags: eh
struct CharString_009EC620_009EC720 {
    char *start, *finish, *endStorage;
    CharString_009EC620_009EC720(const char*, const char*);
    CharString_009EC620_009EC720(const CharString_009EC620_009EC720&);
    ~CharString_009EC620_009EC720();
};
struct Collate_009EC720 {
    CharString_009EC620_009EC720 do_transform(const char* first, const char* last) const;
};
#pragma code_seg(".text$009EC720")
CharString_009EC620_009EC720 Collate_009EC720::do_transform(const char* first, const char* last) const
{
    return CharString_009EC620_009EC720(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
