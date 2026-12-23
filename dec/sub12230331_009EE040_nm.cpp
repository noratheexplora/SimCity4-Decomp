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
    LocaleFacet() : RefCounted(1), deleteWhenUnused(false) {}
    virtual ~LocaleFacet();
};
struct String;
struct Locale;
struct CharMessages : LocaleFacet {
    MessagesImpl* impl;
    CharMessages(MessagesImpl* messages);
    virtual ~CharMessages();
    virtual int Open(const String&, const Locale&) const;
    virtual String Get(int, int, int, const String&) const;
    virtual void Close(int) const;
};
#pragma code_seg(".text$009EE040")
CharMessages::CharMessages(MessagesImpl* messages) : impl(messages)
{
    impl->owned = false;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009EE040
