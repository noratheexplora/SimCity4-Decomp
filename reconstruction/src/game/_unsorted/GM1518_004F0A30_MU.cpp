//@@block 004F0A30
void FUN_0090cf63_004F0A30(void *);
struct IN4F_004F0A30 { IN4F_004F0A30 *next; IN4F_004F0A30 *prev; };
struct Inner4F_004F0A30 {
    IN4F_004F0A30 *node;
    int cnt;
    ~Inner4F_004F0A30()
    {
        IN4F_004F0A30 *cur = node->next;
        while (cur != node)
        {
            IN4F_004F0A30 *tmp = cur;
            cur = cur->next;
            FUN_0090cf63_004F0A30(tmp);
        }
        node->next = node;
        node->prev = node;
        if (node)
            FUN_0090cf63_004F0A30(node);
    }
};
struct ON4F_004F0A30 { ON4F_004F0A30 *next; ON4F_004F0A30 *prev; Inner4F_004F0A30 *val; };
struct G24L_004F0A30 {
    char pad[0x1c];
    ON4F_004F0A30 *head;
    int count;
    void Fn();
};
#pragma code_seg(".text$004F0A30")
void G24L_004F0A30::Fn()
{
    ON4F_004F0A30 *end = head;
    ON4F_004F0A30 *n = end->next;
    while (n != end)
    {
        Inner4F_004F0A30 *in = n->val;
        if (in->cnt == 0)
        {
            ON4F_004F0A30 *nx = n->next;
            ON4F_004F0A30 *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63_004F0A30(n);
            n = nx;
            delete in;
            --count;
        }
        else
            n = n->next;
    }
}
#pragma code_seg()


