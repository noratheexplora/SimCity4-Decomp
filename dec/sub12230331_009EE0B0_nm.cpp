// flags: eh
struct MessagesImpl {
    virtual ~MessagesImpl();
    bool owned;
};
struct RefCounted {
    int references;
    RefCounted(int count) : references(count) {}
    virtual ~RefCounted();
};
struct LocaleFacet : RefCounted {
    bool deleteWhenUnused;
    LocaleFacet(unsigned refs = 1) : RefCounted(1), deleteWhenUnused(refs == 0) {}
    virtual ~LocaleFacet();
};
struct String;
struct WideString;
struct Locale;
struct WideMessages : LocaleFacet {
    MessagesImpl* impl;
    WideMessages(MessagesImpl* messages);
    virtual ~WideMessages();
    virtual int Open(const String&, const Locale&) const;
    virtual WideString Get(int, int, int, const WideString&) const;
    virtual void Close(int) const;
};
#pragma code_seg(".text$009EE0B0")
WideMessages::WideMessages(MessagesImpl* messages) : impl(messages)
{
    impl->owned = false;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009EE0B0
