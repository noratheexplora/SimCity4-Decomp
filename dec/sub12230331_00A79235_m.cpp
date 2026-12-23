// flags: o1
#include <new>
class cRZString;
class cRZDate {
public:
    cRZDate(unsigned day, unsigned year);
    virtual void NameOfDayString(cRZString&, unsigned) const;
    virtual void NameOfMonthString(cRZString&, unsigned) const;
    virtual void DateString(cRZString&, unsigned) const;
private:
    unsigned dateCode;
};
extern cRZDate DAT_00b628a0;
#pragma code_seg(".text$00A79235")
void InitializeDate()
{
    new (&DAT_00b628a0) cRZDate(49709, 0);
}
// submitted: noratheexplora; model GPT-6.3 Astra
