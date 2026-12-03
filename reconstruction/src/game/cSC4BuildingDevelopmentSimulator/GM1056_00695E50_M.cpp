//@@block 00695E50
struct E5E50 { int a, b, c; };
typedef bool (*Pred5E50)(const E5E50&);
#pragma code_seg(".text$00695E50")
E5E50* Fn_00695e50(E5E50* first, E5E50* last, Pred5E50 pred)
{
    int trip = (last - first) >> 2;
    for (; trip > 0; --trip) {
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
        if (pred(*first)) return first;
        ++first;
    }
    switch (last - first) {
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



