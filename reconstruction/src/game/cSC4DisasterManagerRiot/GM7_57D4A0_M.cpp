struct Outer { void F57d280(); };
struct Riot2 { bool F577460(); bool Init(); };
#pragma code_seg(".text$0057D4A0")
bool Riot2::Init()
{
	bool r = F577460();
	if (r) ((Outer *)((char *)this - 8))->F57d280();
	return r;
}
#pragma code_seg()
