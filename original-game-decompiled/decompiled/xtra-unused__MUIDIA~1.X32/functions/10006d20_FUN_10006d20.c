
/* ==== FUN_10006d20 @ 10006d20 ==== 
 * signature: undefined4 __thiscall FUN_10006d20(void * this, undefined4 * param_1)
 * body: 10006d20-10006d3e
 */

undefined4 __thiscall FUN_10006d20(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x18);
  param_1[1] = 0;
  param_1[2] = uVar1;
  return 0;
}


