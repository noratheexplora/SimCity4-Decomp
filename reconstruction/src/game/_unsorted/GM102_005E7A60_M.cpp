struct G102Z_Node_005E7A60 { char pad[0x24]; int val; };
struct G102Z_Tree_005E7A60 { G102Z_Node_005E7A60* head; G102Z_Node_005E7A60* Find(unsigned k); };
struct G102Z_005E7A60 {
    int pad[2]; G102Z_Tree_005E7A60 t;
    int FindEffect(unsigned k);
};
#pragma code_seg(".text$005E7A60")
int G102Z_005E7A60::FindEffect(unsigned k) {
    int r = 0;
    G102Z_Node_005E7A60* n = t.Find(k);
    if (n != t.head) r = n->val;
    return r;
}
#pragma code_seg()
