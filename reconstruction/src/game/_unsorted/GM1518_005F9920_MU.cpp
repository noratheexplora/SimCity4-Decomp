//@@block 005F9920
struct RIt_9920_005F9920 {
    char *cur;
    RIt_9920_005F9920() {}
    RIt_9920_005F9920(char *p) : cur(p) {}
    RIt_9920_005F9920(const RIt_9920_005F9920 &o) : cur(o.cur) {}
    char &operator*() const { char *t = cur; return *--t; }
    RIt_9920_005F9920 &operator++() { --cur; return *this; }
};
inline int operator-(const RIt_9920_005F9920 &a, const RIt_9920_005F9920 &b) { return b.cur - a.cur; }
struct Pred_9920_005F9920 { char c; bool operator()(char x) const { return x == c; } };
#pragma code_seg(".text$005F9920")
RIt_9920_005F9920 __cdecl F_005F9920_005F9920(RIt_9920_005F9920 first, RIt_9920_005F9920 last, Pred_9920_005F9920 pred)
{
    int trip_count = (last - first) >> 2;
    for (; trip_count > 0; --trip_count)
    {
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
    }
    switch (last - first)
    {
    case 3:
        if (pred(*first)) return first;
        ++first;
    case 2:
        if (pred(*first)) return first;
        ++first;
    case 1:
        if (pred(*first)) return first;
    case 0:
    default:
        return last;
    }
}
#pragma code_seg()



