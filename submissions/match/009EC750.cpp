// flags: eh
struct D12StrR_009EC6A0 {
    unsigned short *start, *finish, *endStorage;
    D12StrR_009EC6A0(const unsigned short*, const unsigned short*);
    D12StrR_009EC6A0(const D12StrR_009EC6A0&);
    ~D12StrR_009EC6A0();
};
struct WideCollate {
    D12StrR_009EC6A0 do_transform(const unsigned short* first, const unsigned short* last) const;
};
#pragma code_seg(".text$009EC750")
D12StrR_009EC6A0 WideCollate::do_transform(const unsigned short* first, const unsigned short* last) const
{
    return D12StrR_009EC6A0(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
