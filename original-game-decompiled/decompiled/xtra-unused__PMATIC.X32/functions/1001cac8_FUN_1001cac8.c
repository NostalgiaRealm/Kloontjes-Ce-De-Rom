
/* ==== FUN_1001cac8 @ 1001cac8 ==== 
 * signature: uint __fastcall FUN_1001cac8(int param_1)
 * body: 1001cac8-1001caec
 */

uint __fastcall FUN_1001cac8(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1002885f();
    FUN_1001f9ac((void *)((int)pvVar2 + 0x18),uVar3);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return uVar1;
}


