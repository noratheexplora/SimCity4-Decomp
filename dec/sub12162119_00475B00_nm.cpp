#include <list>
struct cIGZDate {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual unsigned DayNumber() const;
};
struct cDate475 {
    void *vtbl;
    unsigned day;
    cDate475(const cIGZDate &d);
};
struct Entry475 {
    int value;
    void *dateVtbl;
    unsigned day;
};
typedef std::list<Entry475> EntryList475;
struct DateRange475 {
    EntryList475::iterator lo;
    EntryList475::iterator hi;
    unsigned startDay;
    EntryList475 *list;
    DateRange475 *Init(EntryList475 *l, const cIGZDate &from, const cIGZDate &to, bool expand);
};

#pragma code_seg(".text$00475B00")
DateRange475 *DateRange475::Init(EntryList475 *l, const cIGZDate &from, const cIGZDate &to, bool expand)
{
    list = l;
    bool foundLo = false;
    bool foundHi = false;
    startDay = from.DayNumber();
    if (expand && !l->empty())
    {
        unsigned lastDay = l->back().day;
        if (from.DayNumber() > lastDay)
        {
            lo = hi = l->end();
            if (lo != l->begin())
                --lo;
            return this;
        }
        unsigned firstDay = l->front().day;
        if (to.DayNumber() < firstDay)
        {
            lo = hi = l->begin();
            if (hi != l->end())
                ++hi;
            return this;
        }
    }
    for (EntryList475::iterator it = l->begin(); it != l->end(); ++it)
    {
        if (!foundLo)
        {
            cDate475 toDate(to);
            if (it->day > toDate.day)
            {
                if (expand)
                {
                    lo = hi = it;
                    if (lo != l->begin())
                        --lo;
                    if (hi != l->end())
                        ++hi;
                    return this;
                }
                break;
            }
            cDate475 fromDate(from);
            if (it->day < fromDate.day)
                continue;
            lo = it;
            foundLo = true;
        }
        if (!foundHi)
        {
            cDate475 toDate(to);
            if (it->day > toDate.day)
            {
                hi = it;
                foundHi = true;
                EntryList475::iterator next = lo;
                if (next != l->end())
                    ++next;
                if (expand && next == it)
                {
                    if (lo != l->begin())
                        --lo;
                    if (hi != l->end())
                        ++hi;
                }
            }
        }
        if (foundLo && foundHi)
            break;
    }
    if (!foundLo)
        lo = l->end();
    if (!foundHi)
        hi = l->end();
    return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00475B00
