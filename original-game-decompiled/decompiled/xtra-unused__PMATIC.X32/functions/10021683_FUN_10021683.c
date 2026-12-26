
/* ==== FUN_10021683 @ 10021683 ==== 
 * signature: uint __fastcall FUN_10021683(int param_1)
 * body: 10021683-100216aa
 */

uint __fastcall FUN_10021683(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1002885f();
    FUN_1001f9ac((void *)((int)pvVar2 + 0xe4),uVar3);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return uVar1;
}


