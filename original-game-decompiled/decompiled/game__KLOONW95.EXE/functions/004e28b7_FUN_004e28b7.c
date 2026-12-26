
/* ==== FUN_004e28b7 @ 004e28b7 ==== 
 * signature: undefined4 __thiscall FUN_004e28b7(void * this, uint param_1)
 * body: 004e28b7-004e28d1
 */

undefined4 __thiscall FUN_004e28b7(void *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e256f(*(void **)((int)this + 0x28),param_1);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  return 1;
}


