// flags: o1
#include <new>
class cRZString;
class cRZDate_00A79235_00A79235 {
public:
    cRZDate_00A79235_00A79235(unsigned day, unsigned year);
    virtual void NameOfDayString_00A79235_00A79235(cRZString&, unsigned) const;
    virtual void NameOfMonthString_00A79235_00A79235(cRZString&, unsigned) const;
    virtual void DateString_00A79235_00A79235(cRZString&, unsigned) const;
private:
    unsigned dateCode;
};
extern cRZDate_00A79235_00A79235 DAT_00b628a0_00A79235_00A79235;
#pragma code_seg(".text$00A79235")
void InitializeDate_00A79235_00A79235()
{
    new (&DAT_00b628a0_00A79235_00A79235) cRZDate_00A79235_00A79235(49709, 0);
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
