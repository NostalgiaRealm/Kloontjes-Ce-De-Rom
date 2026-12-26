
/* ==== FUN_1000a5e0 @ 1000a5e0 ==== 
 * signature: undefined __thiscall FUN_1000a5e0(void * this, undefined4 * param_1)
 * body: 1000a5e0-1000a60a
 */

void __thiscall FUN_1000a5e0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  *(undefined4 *)((int)this + 8) = *param_1;
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return;
}


