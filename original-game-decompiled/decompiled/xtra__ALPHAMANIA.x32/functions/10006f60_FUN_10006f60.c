
/* ==== FUN_10006f60 @ 10006f60 ==== 
 * signature: int * __thiscall FUN_10006f60(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006f60-10006f95
 */

int * __thiscall FUN_10006f60(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 local_4;
  
  piVar1 = *(int **)((int)this + 8);
  local_4 = 0;
  (**(code **)(*piVar1 + 0x14))
            (piVar1,param_3,param_1,param_2,&local_4,*(undefined4 *)((int)this + 0x20));
  return piVar1;
}


