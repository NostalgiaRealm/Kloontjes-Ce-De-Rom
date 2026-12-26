
/* ==== FUN_1000d560 @ 1000d560 ==== 
 * signature: undefined __thiscall FUN_1000d560(void * this, undefined4 * param_1)
 * body: 1000d560-1000d574
 */

void __thiscall FUN_1000d560(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = uVar1;
  return;
}


