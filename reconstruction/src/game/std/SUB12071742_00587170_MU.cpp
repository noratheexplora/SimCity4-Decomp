#include <hash_map>
#include <string>
struct E7170_00587170 { int a; int v4; char pad[0x30]; };
typedef std::hash_multimap<std::string, int> MM7170_00587170;
struct C7170_00587170 { int a; MM7170_00587170 m; E7170_00587170* m18; int Find(const std::string& key, int id); };
#pragma code_seg(".text$00587170")
int C7170_00587170::Find(const std::string& key, int id)
{
    std::pair<MM7170_00587170::iterator, MM7170_00587170::iterator> r = m.equal_range(key);
    for (MM7170_00587170::iterator it = r.first; it != r.second; ++it)
    {
        if (m18[it->second].v4 == id)
        {
            return it->second;
        }
    }
    return -1;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
