
/* ==== FUN_10010fe0 @ 10010fe0 ==== 
 * signature: undefined4 __thiscall FUN_10010fe0(void * this, undefined4 param_1)
 * body: 10010fe0-10010ff7
 */

undefined4 __thiscall FUN_10010fe0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x78) + 0x38))(param_1);
  }
  return uVar1;
}


