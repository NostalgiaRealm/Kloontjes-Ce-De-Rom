
/* ==== FUN_10005be0 @ 10005be0 ==== 
 * signature: undefined __thiscall FUN_10005be0(void * this, undefined4 * param_1)
 * body: 10005be0-10005bf8
 */

void __thiscall FUN_10005be0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 4);
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


