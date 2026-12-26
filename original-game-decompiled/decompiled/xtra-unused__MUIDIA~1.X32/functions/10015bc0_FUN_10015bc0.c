
/* ==== FUN_10015bc0 @ 10015bc0 ==== 
 * signature: undefined __thiscall FUN_10015bc0(void * this, undefined4 * param_1)
 * body: 10015bc0-10015bd3
 */

void __thiscall FUN_10015bc0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(undefined4 **)((int)this + 8))[1];
  *param_1 = **(undefined4 **)((int)this + 8);
  param_1[1] = uVar1;
  return;
}


