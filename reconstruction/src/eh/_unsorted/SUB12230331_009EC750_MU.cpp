// flags: eh
struct D12StrR_009EC6A0_009EC750 {
    unsigned short *start, *finish, *endStorage;
    D12StrR_009EC6A0_009EC750(const unsigned short*, const unsigned short*);
    D12StrR_009EC6A0_009EC750(const D12StrR_009EC6A0_009EC750&);
    ~D12StrR_009EC6A0_009EC750();
};
struct WideCollate_009EC750 {
    D12StrR_009EC6A0_009EC750 do_transform(const unsigned short* first, const unsigned short* last) const;
};
#pragma code_seg(".text$009EC750")
D12StrR_009EC6A0_009EC750 WideCollate_009EC750::do_transform(const unsigned short* first, const unsigned short* last) const
{
    return D12StrR_009EC6A0_009EC750(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
