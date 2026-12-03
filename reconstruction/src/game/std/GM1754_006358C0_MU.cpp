//@@block 006358C0
#include <hash_set>
typedef std::hash_set<unsigned long> HS_635_006358C0;
struct P2_635_006358C0 { char pad[0x10]; unsigned int num; };
struct Tool_635_006358C0 {
    void Apply(HS_635_006358C0* dst, P2_635_006358C0* src, HS_635_006358C0* tmp_006358C0, int, int, int);
    void Run(HS_635_006358C0* dst, P2_635_006358C0* src, int a, int b, int c);
};
#pragma code_seg(".text$006358C0")
void Tool_635_006358C0::Run(HS_635_006358C0* dst, P2_635_006358C0* src, int a, int b, int c)
{
    HS_635_006358C0 tmp_006358C0(100);
    Apply(dst, src, &tmp_006358C0, a, b, c);
    if (src->num == 0)
        return;
    for (HS_635_006358C0::iterator it = tmp_006358C0.begin(); it != tmp_006358C0.end(); ++it)
        dst->insert(*it);
}
#pragma code_seg()

