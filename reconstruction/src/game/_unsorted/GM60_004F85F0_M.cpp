struct G60_Obj_004F85F0 { int rc; int key; char pad[0x48]; int f50; };
struct G60_Node_004F85F0 { G60_Node_004F85F0 *next; G60_Node_004F85F0 *prev; G60_Obj_004F85F0 *obj; };
struct G60_004F85F0 {
	char pad[0x48]; G60_Node_004F85F0 *head;
	bool M(int key, G60_Obj_004F85F0 **out);
};
#pragma code_seg(".text$004F85F0")
bool G60_004F85F0::M(int key, G60_Obj_004F85F0 **out)
{
	if (out == 0) return 0;
	*out = 0;
	G60_Node_004F85F0 *h = head;
	for (G60_Node_004F85F0 *n = h->next; n != h; n = n->next) {
		G60_Obj_004F85F0 *o = n->obj;
		if (o->key == key && o->f50 == 0) {
			G60_Obj_004F85F0 *r = n->obj;
			*out = r;
			r->rc++;
			return 1;
		}
	}
	return 0;
}
#pragma code_seg()
