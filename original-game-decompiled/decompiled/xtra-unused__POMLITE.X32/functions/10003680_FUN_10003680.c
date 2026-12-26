
/* ==== FUN_10003680 @ 10003680 ==== 
 * signature: undefined __thiscall FUN_10003680(void * this, undefined4 * param_1)
 * body: 10003680-10003694
 */

void __thiscall FUN_10003680(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = uVar1;
  return;
}


