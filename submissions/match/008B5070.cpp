#include <map>
typedef unsigned int uint32_t;
class cIGZString;
struct sDebugInfo;
struct sBreakpoint { char pad_0x0[0x1c]; bool enabled; };
typedef std::map<int, sDebugInfo *> DebugInfoMap;
struct cGZLuaScriptServer
{
	virtual void vfn_0x00();
	char pad_0x4[0x3c - 4];
	DebugInfoMap debugInfos;   // +0x3C
	sBreakpoint *GetBreakpoint(sDebugInfo *info, const cIGZString &source, int line, bool create, bool *created);   // 0x008B42C0
	void PostBreakpointsChanged(uint32_t context);   // 0x008AEC60
	bool SetBreakpointEnabled(uint32_t context, const cIGZString &source, int line, bool enable);
};
#pragma code_seg(".text$008B5070")
bool cGZLuaScriptServer::SetBreakpointEnabled(uint32_t context, const cIGZString &source, int line, bool enable)
{
	DebugInfoMap::iterator it = debugInfos.find(context);
	if (it != debugInfos.end())
	{
		sDebugInfo *info = it->second;
		if (info)
		{
			bool created = false;
			sBreakpoint *breakpoint = GetBreakpoint(info, source, line, true, &created);
			bool changed;
			if (breakpoint && breakpoint->enabled != enable)
			{
				breakpoint->enabled = enable;
				changed = true;
			}
			else
				changed = created;
			if (changed)
				PostBreakpointsChanged(context);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
