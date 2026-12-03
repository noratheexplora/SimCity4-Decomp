void FreeMem(void *p);          // 0x0090CF63
void DeleteObj(void *p);        // 0x005E5620

struct tTimer { void Start(); void Stop(); };    // 0x0089058F, 0x0088FF0A
struct cSC4AnimationTickManager {
	char pad[0x8d]; bool autoStep; char pad2[2]; int stepInterval; char pad3[4]; tTimer timer;
	void EnableAutoStep(bool en, int interval);
};

#pragma code_seg(".text$00447F90")
void cSC4AnimationTickManager::EnableAutoStep(bool en, int interval)
{
	stepInterval = interval;
	if (autoStep != en) {
		autoStep = en;
		if (en)
			timer.Start();
		else
			timer.Stop();
	}
}
#pragma code_seg()
