struct String_009EE020 {
    char *start, *finish, *endStorage;
    String_009EE020(const String_009EE020&);
    ~String_009EE020();
};
struct WideString_009EE020;
struct Locale;
struct Messages_009EE020 {
    Messages_009EE020();
    virtual int Open(const String_009EE020& name, const Locale& locale);
    virtual WideString_009EE020 GetWide_009EE020(int catalog, int set, int id, const WideString_009EE020& fallback) const;
    virtual String_009EE020 Get(int catalog, int set, int id, const String_009EE020& fallback) const;
    virtual void Close(int catalog);
    virtual ~Messages_009EE020();
};
struct MessagesFacet_009EE020 {
    virtual ~MessagesFacet_009EE020();
    int references;
    bool deleteWhenUnused;
    Messages_009EE020* impl;
    int Open(const String_009EE020& name, const Locale& locale) const;
};
#pragma code_seg(".text$009EE020")
int MessagesFacet_009EE020::Open(const String_009EE020& name, const Locale& locale) const
{
    return impl->Open(name, locale);
}
// submitted: noratheexplora; model GPT-6.3 Astra
