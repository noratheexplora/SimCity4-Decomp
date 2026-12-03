struct G103H_Vis_0069FD40 { char pad[0x28]; char flag; };
struct G103H_Vec_0069FD40 {
	int dummy;
	G103H_Vis_0069FD40 **b;
	G103H_Vis_0069FD40 **e;
	unsigned size() const { return e - b; }
	G103H_Vis_0069FD40 *&operator[](unsigned i) { return *(b + i); }
};
struct G103H_0069FD40 {
	char pad[0x6c];
	G103H_Vec_0069FD40 vec;
	bool SetVisualsCreated(unsigned i, bool v);
};
#pragma code_seg(".text$0069FD40")
bool G103H_0069FD40::SetVisualsCreated(unsigned i, bool v)
{
	if (i < vec.size()) {
		G103H_Vis_0069FD40 *p = vec[i];
		p->flag = v;
		return true;
	}
	return false;
}
#pragma code_seg()
