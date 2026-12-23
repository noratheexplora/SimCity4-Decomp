struct String_009EDF90 {
    char *start, *finish, *endStorage;
    String_009EDF90(const String_009EDF90&);
    ~String_009EDF90();
};
struct WideString_009EDF90;
struct Locale;
struct Messages_009EDF90 {
    Messages_009EDF90();
    virtual int Open(const String_009EDF90& name, const Locale& locale);
    virtual WideString_009EDF90 GetWide_009EDF90(int catalog, int set, int id, const WideString_009EDF90& fallback) const;
    virtual String_009EDF90 Get(int catalog, int set, int id, const String_009EDF90& fallback) const;
    virtual void Close(int catalog);
    virtual ~Messages_009EDF90();
};
#pragma code_seg(".text$009EDF90")
Messages_009EDF90::Messages_009EDF90() {}
// submitted: noratheexplora; model GPT-6.3 Astra
