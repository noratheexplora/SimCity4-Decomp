struct Part { void Clear(); };
struct cSC4NetworkWorldCache { char pad[0x14]; Part p; void Clear(); };
#pragma code_seg(".text$00647B20")
void cSC4NetworkWorldCache::Clear()
{
    ((Part *)this)->Clear();
    p.Clear();
}
#pragma code_seg()
