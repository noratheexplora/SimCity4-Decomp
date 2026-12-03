struct G209R_Obj_0058FF20 { void Rel(); };
struct G209R_Vec_0058FF20 {
	G209R_Obj_0058FF20** b; G209R_Obj_0058FF20** e;
	static G209R_Obj_0058FF20** __cdecl Copy(G209R_Obj_0058FF20** f, G209R_Obj_0058FF20** l, G209R_Obj_0058FF20** d, G209R_Obj_0058FF20*** t, int z);
	G209R_Obj_0058FF20** Erase(G209R_Obj_0058FF20** first, G209R_Obj_0058FF20** last);
};
#pragma code_seg(".text$0058FF20")
G209R_Obj_0058FF20** G209R_Vec_0058FF20::Erase(G209R_Obj_0058FF20** first, G209R_Obj_0058FF20** last)
{
	G209R_Obj_0058FF20** ee = e;
	G209R_Obj_0058FF20** ne = Copy(last, ee, first, &first, 0);
	G209R_Obj_0058FF20** oe = e;
	for (G209R_Obj_0058FF20** p = ne; p != oe; p++)
		if (*p) (*p)->Rel();
	e = ne;
	return first;
}
#pragma code_seg()
