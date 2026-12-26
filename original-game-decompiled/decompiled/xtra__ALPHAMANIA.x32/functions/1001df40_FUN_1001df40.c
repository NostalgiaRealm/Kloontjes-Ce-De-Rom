
/* ==== FUN_1001df40 @ 1001df40 ==== 
 * signature: int __thiscall FUN_1001df40(void * this, int * param_1)
 * body: 1001df40-1001df88
 */

int __thiscall FUN_1001df40(void *this,int *param_1)

{
  int local_4;
  
  FUN_1001baa0(param_1);
  local_4 = 8;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))(&local_4);
  }
  *param_1 = *param_1 + local_4;
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))(param_1);
  }
  return local_4;
}


