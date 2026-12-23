struct WideCtypeFacet_009EB510_009EB4F0 {
    char Narrow(unsigned short ch, char fallback) const;
};
#pragma code_seg(".text$009EB4F0")
char WideCtypeFacet_009EB510_009EB4F0::Narrow(unsigned short ch, char fallback) const
{
    if (static_cast<char>(ch) != ch)
        ch = fallback;
    return static_cast<char>(ch);
}
// submitted: noratheexplora; model GPT-6.3 Astra
