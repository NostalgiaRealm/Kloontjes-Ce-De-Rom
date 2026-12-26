
/* ==== FUN_1002d0d0 @ 1002d0d0 ==== 
 * signature: undefined4 __thiscall FUN_1002d0d0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1002d0d0-1002d106;1002d10c-1002d119
 */

undefined4 __thiscall FUN_1002d0d0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x18))(param_1,param_2);
  }
  return uVar1;
}


