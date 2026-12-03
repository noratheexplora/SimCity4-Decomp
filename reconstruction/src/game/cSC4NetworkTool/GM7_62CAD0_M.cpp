struct Pl { void F626860(void *p); };
struct cSC4NetworkTool { char pad[0x290]; char params[1]; void GetPlacementParams(Pl *pl); };
#pragma code_seg(".text$0062CAD0")
void cSC4NetworkTool::GetPlacementParams(Pl *pl) { pl->F626860(params); }
#pragma code_seg()
