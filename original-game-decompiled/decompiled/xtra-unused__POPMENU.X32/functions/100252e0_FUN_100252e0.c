
/* ==== FUN_100252e0 @ 100252e0 ==== 
 * signature: undefined __thiscall FUN_100252e0(void * this, undefined4 * param_1)
 * body: 100252e0-1002530a
 */

void __thiscall FUN_100252e0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xac);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


