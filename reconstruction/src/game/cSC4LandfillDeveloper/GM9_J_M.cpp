struct cSC4NetworkTool { char pad[0x78]; int validStepCount; void Update(int); void SetValidStepCount(int n); };
struct cSC4LandfillDeveloper { char pad[0x40]; unsigned capacity, used; void GetLandfillUsage(unsigned *a, unsigned *b); };

#pragma code_seg(".text$0062CA10")
void cSC4NetworkTool::SetValidStepCount(int n) { validStepCount = n; Update(n); }
#pragma code_seg(".text$006B9820")
void cSC4LandfillDeveloper::GetLandfillUsage(unsigned *a, unsigned *b)
{
	*b = capacity;
	*a = used;
	if (*a > *b) *a = *b;
}
#pragma code_seg()
