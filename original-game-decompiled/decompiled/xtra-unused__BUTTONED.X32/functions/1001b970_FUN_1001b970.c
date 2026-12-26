
/* ==== FUN_1001b970 @ 1001b970 ==== 
 * signature: undefined __thiscall FUN_1001b970(void * this, char * param_1)
 * body: 1001b970-1001b9aa
 */

void __thiscall FUN_1001b970(void *this,char *param_1)

{
  char local_104 [260];
  
  if (*(int *)((int)this + 0xa0) != 0) {
    AfxFullPath(local_104,param_1);
    (**(code **)(**(int **)((int)this + 0xa0) + 4))(param_1);
  }
  return;
}


