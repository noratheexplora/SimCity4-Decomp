// std::vector of 12-byte Lua registry entries: operator= and the element copy it calls (names inferred).
// (the game's STLport keeps _M_allocate_and_copy, deallocate and the copies out of line)
struct sLuaReg { int a, b, c; };
struct random_access_iterator_tag { random_access_iterator_tag() {} };
struct __false_type { __false_type() {} };

#pragma code_seg(".text$006143E0")
sLuaReg *CopyEntries(const sLuaReg *first, const sLuaReg *last, sLuaReg *result, const random_access_iterator_tag &, int *)
{
    for (int count = last - first; count > 0; --count)
    {
        sLuaReg entry = *first;
        *result = entry;
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg()

sLuaReg *UninitializedCopy(const sLuaReg *first, const sLuaReg *last, sLuaReg *result, const __false_type &);   // 0x00623FA0

struct cEntryStorage
{
    sLuaReg *end;
    void Deallocate(sLuaReg *block, unsigned count);                                      // 0x00614380
};
class cLuaRegVector
{
public:
    unsigned size() const { return finish - start; }
    unsigned capacity() const { return storage.end - start; }
    cLuaRegVector &operator=(const cLuaRegVector &other);

private:
    sLuaReg *AllocateAndCopy(unsigned count, const sLuaReg *first, const sLuaReg *last);   // 0x00614DF0

    sLuaReg *start;
    sLuaReg *finish;
    cEntryStorage storage;
};

#pragma code_seg(".text$00615970")
cLuaRegVector &cLuaRegVector::operator=(const cLuaRegVector &other)
{
    if (&other != this)
    {
        const unsigned count = other.size();
        if (count > capacity())
        {
            sLuaReg *block = AllocateAndCopy(count, other.start, other.finish);
            storage.Deallocate(start, storage.end - start);
            start = block;
            storage.end = start + count;
        }
        else if (size() >= count)
        {
            CopyEntries(other.start, other.finish, start, random_access_iterator_tag(), 0);
        }
        else
        {
            CopyEntries(other.start, other.start + size(), start, random_access_iterator_tag(), 0);
            UninitializedCopy(other.start + size(), other.finish, finish, __false_type());
        }
        finish = start + count;
    }
    return *this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkOccupantModelInstance/GM159_006143E0_M.cpp
// merge-vas: 00615970
