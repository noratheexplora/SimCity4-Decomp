// Vertex ids are signed 32-bit; "long" because the set insert called here (0046C0E0) is a
// different instantiation from std::set<int>::insert (008FEC39).
#include <list>
#include <set>
#include <hash_map>
struct HeightRange {
    float low, high;
    bool Clamp(const HeightRange *limits, bool *changed)
    {
        *changed = false;
        if (low < limits->low) { low = limits->low; *changed = true; }
        if (high > limits->high) { high = limits->high; *changed = true; }
        if (high < low)
        {
            if (low - high <= 0.01f)
                high = low;
            else
                return false;
        }
        return true;
    }
};
struct VertexHeight { HeightRange range; float current, minimum, maximum, preferred; unsigned flags; };
struct VertexPair { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, VertexHeight> vertices;
    char pad_0x3c[0x48 - 0x3c];
    std::list<VertexPair> differences;
    bool ApplyHeightToDifferences(long vertex, float height, std::set<long> *changedVertices);
};
#pragma code_seg(".text$0065F510")
bool cSC4VertexHtConstraintSatisfier::ApplyHeightToDifferences(long vertex, float height, std::set<long> *changedVertices)
{
    bool changed;
    std::list<VertexPair>::iterator it = differences.begin();
    while (it != differences.end())
    {
        long other;
        if (it->a == vertex)
            other = it->b;
        else if (it->b == vertex)
            other = it->a;
        else
        {
            ++it;
            continue;
        }
        if (other < 0)
        {
            ++it;
            continue;
        }
        HeightRange limits;
        limits.low = it->low - height;
        limits.high = it->high - height;
        std::hash_map<long, VertexHeight>::iterator found = vertices.find(other);
        if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
            return false;
        if (changed)
            changedVertices->insert(other);
        differences.erase(it++);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
