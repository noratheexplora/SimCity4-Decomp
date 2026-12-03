struct G18N { G18N *next; };
struct G18Pool { int a, b; G18N *freeList; int count; };
G18N *__cdecl FUN_0090cf9a();
struct G18PF { int x; G18Pool *pool; void Write(); };
#pragma code_seg(".text$005E16E0")
void G18PF::Write()
{
  G18N *n = pool->freeList;
  if (n == 0) n = FUN_0090cf9a();
  pool->freeList = n->next;
  pool->count++;
}
#pragma code_seg()
