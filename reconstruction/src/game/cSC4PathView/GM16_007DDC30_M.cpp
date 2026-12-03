struct G16List { void *head; void clear(); };
struct G16PV { char pad[0x14]; G16List list; void *last; void ClearPaths(); };
#pragma code_seg(".text$007DDC30")
void G16PV::ClearPaths()
{
    list.clear();
    last = list.head;
}
#pragma code_seg()
