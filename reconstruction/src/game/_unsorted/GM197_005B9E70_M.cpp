struct G197_Sim_005B9E70 {
    virtual void d0(); virtual void Notify(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void Remove(void* p);
    char c4; char started; char pad[6]; char f0c; char f0d; char pad2[2];
    struct Node_005B9E70 { Node_005B9E70* next; Node_005B9E70* prev; void* val; };
    Node_005B9E70* head; int count;
    bool Stop(bool a, bool b);
};
void FUN_0090cf63(void* p);
#pragma code_seg(".text$005B9E70")
bool G197_Sim_005B9E70::Stop(bool a, bool b)
{
    if (started) {
        f0c = a;
        if (a) {
            f0d = b;
            if (b) Notify();
        } else {
            started = 0;
            f0d = 0;
            Node_005B9E70* n = head->next;
            while (n != head) {
                int t = count;
                void* v = n->val;
                t--;
                count = t;
                Remove(v);
                n = n->next;
            }
            n = head->next;
            while (n != head) {
                Node_005B9E70* c = n;
                n = n->next;
                FUN_0090cf63(c);
            }
            head->next = head;
            head->prev = head;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
