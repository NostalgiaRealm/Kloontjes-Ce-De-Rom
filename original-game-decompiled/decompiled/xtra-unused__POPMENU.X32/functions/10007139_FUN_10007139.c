
/* ==== FUN_10007139 @ 10007139 ==== 
 * signature: undefined __thiscall FUN_10007139(void * this, undefined4 * param_1)
 * body: 10007139-10007183
 */

void __thiscall FUN_10007139(void *this,undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0x18))();
  *param_1 = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0x20))();
  param_1[1] = uVar2;
  uVar1 = (**(code **)(*(int *)this + 0x28))();
  *(undefined2 *)(param_1 + 2) = uVar1;
  return;
}


