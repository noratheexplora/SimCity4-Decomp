//@@block 00507B00
struct K507_00507B00 { int a, b, c; bool operator==(const K507_00507B00& o) const { return a == o.a && b == o.b && c == o.c; } };
struct E507_00507B00 { char pad[0x10]; K507_00507B00 key; char rest[0x6c - 0x1c]; };
struct S507_00507B00 { char pad[0xa18]; E507_00507B00* first; E507_00507B00* last; E507_00507B00* Find(const K507_00507B00& k); };
#pragma code_seg(".text$00507B00")
E507_00507B00* S507_00507B00::Find(const K507_00507B00& k)
{
    E507_00507B00* e = last;
    E507_00507B00* r = 0;
    for (E507_00507B00* p = first; p != e; ++p)
        if (p->key == k)
        {
            r = p;
            break;
        }
    return r;
}
#pragma code_seg()



