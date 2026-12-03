struct cSC4CitySituationManager { char pad[0xa90]; float countdown; bool CountdownIsInProgress(); };
#pragma code_seg(".text$00527580")
bool cSC4CitySituationManager::CountdownIsInProgress() { return countdown > 0.0f; }
#pragma code_seg()
