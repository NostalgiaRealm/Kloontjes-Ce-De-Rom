
/* ==== FUN_1001bb43 @ 1001bb43 ==== 
 * signature: undefined __thiscall FUN_1001bb43(void * this, undefined4 * param_1)
 * body: 1001bb43-1001bb6b
 */

void __thiscall FUN_1001bb43(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  *(undefined1 *)param_1 = *(undefined1 *)puVar2;
  return;
}


