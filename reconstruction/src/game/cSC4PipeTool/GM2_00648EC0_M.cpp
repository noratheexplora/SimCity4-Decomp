struct cNetTool1 { virtual void a1(); };
struct cNetTool2 { virtual void b1(); };
struct cSC4UndergroundNetworkTool : cNetTool1, cNetTool2
{
	cSC4UndergroundNetworkTool(int kind);
	char pad[0x388];
	char flag;
};
struct cSC4PipeTool : cSC4UndergroundNetworkTool
{
	cSC4PipeTool();
	virtual void a1();
	virtual void b1();
};
#pragma code_seg(".text$00648EC0")
cSC4PipeTool::cSC4PipeTool() : cSC4UndergroundNetworkTool(4)
{
	flag = 0;
}
#pragma code_seg()
