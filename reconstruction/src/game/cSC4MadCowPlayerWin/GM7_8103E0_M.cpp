struct cSC4MadCowPlayerWin { char pad[0x120]; void *movie; int pad2; char playing; void F8102d0(); bool StopMovie(); };
#pragma code_seg(".text$008103E0")
bool cSC4MadCowPlayerWin::StopMovie()
{
	if (playing && movie) { F8102d0(); return true; }
	return false;
}
#pragma code_seg()
