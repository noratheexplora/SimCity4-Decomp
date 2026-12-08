//@@block 00475FD0
// cVecRange::Coalesce (rewrite)
#include <list>
class cRZDate475 {
public:
    int day;
    int extra;
    cRZDate475();
    unsigned int Month() const;
    unsigned int Year() const;
    void Set(unsigned int month, unsigned int dayOfMonth, unsigned int year);
};
struct HistNode475 { int value; cRZDate475 date; };
typedef std::list<HistNode475> HistBase475;
class HistList475 : public HistBase475 {
public:
    iterator EraseRange(iterator first, iterator last);
};
class cVecRange475 {
public:
    HistList475::iterator mBegin;
    HistList475::iterator mEnd;
    int pad8;
    HistList475* mList;
    void DoCoalesce(const HistList475::iterator& first, const HistList475::iterator& last, const cRZDate475& date) {
        first->date.extra = date.extra;
        HistList475::iterator f = first;
        if (f != mList->end())
            ++f;
        if (f != last)
            mList->EraseRange(f, last);
    }
    bool Coalesce(unsigned long id, const cRZDate475& from, const cRZDate475& to, int mode);
};
#pragma code_seg(".text$00475FD0")
bool cVecRange475::Coalesce(unsigned long id, const cRZDate475& from, const cRZDate475& to, int mode)
{
    HistList475::iterator first = mEnd;
    unsigned int prev = (unsigned int)-1000;
    cRZDate475 date;
    for (HistList475::iterator it = mBegin; it != mEnd; ++it) {
        unsigned int key = (unsigned int)-1000;
        switch (mode) {
        case 0:
            key = it->date.Month();
            if (first == mEnd) {
                first = it;
                prev = key;
                date.Set(key, 1, it->date.Year());
                continue;
            }
            break;
        case 1:
            {
            const cRZDate475& d = it->date;
            unsigned int half = (d.Month() - 1) / 6;
            key = half + d.Year() * 2;
            }
            if (first == mEnd) {
                first = it;
                prev = key;
                date.Set((key & 1) ? 7 : 1, 1, it->date.Year());
                continue;
            }
            break;
        case 2:
            key = it->date.Year();
            if (first == mEnd) {
                first = it;
                prev = key;
                date.Set(1, 1, it->date.Year());
                continue;
            }
            break;
        case 3:
            key = it->date.Year() / 5;
            if (first == mEnd) {
                first = it;
                prev = key;
                date.Set(1, 1, it->date.Year());
                continue;
            }
            break;
        }
        if (key != prev) {
            DoCoalesce(first, it, date);
            first = mEnd;
            if (it != mList->begin())
                --it;
        }
    }
    return true;
}
#pragma code_seg()


