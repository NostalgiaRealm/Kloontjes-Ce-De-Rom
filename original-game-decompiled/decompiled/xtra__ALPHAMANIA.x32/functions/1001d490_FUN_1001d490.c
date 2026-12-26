
/* ==== FUN_1001d490 @ 1001d490 ==== 
 * signature: int __thiscall FUN_1001d490(void * this, int * param_1)
 * body: 1001d490-1001d4bb
 */

int __thiscall FUN_1001d490(void *this,int *param_1)

{
  int iVar1;
  
  FUN_1001baa0(param_1);
  iVar1 = *(int *)((int)this + 0x20) + 8;
  *param_1 = *param_1 + iVar1;
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))(param_1);
  }
  return iVar1;
}


