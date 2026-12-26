
/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: undefined __fastcall FUN_100027f0(int param_1)
 * body: 100027f0-1000284f
 */

void __fastcall FUN_100027f0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x6c) == 0) &&
     (5 < *(int *)(*(int *)(param_1 + 0x24) + 0x50))) {
    uVar2 = FUN_1001f3c0(*(int *)(param_1 + 0x24));
    if (((uVar2 == 0) && (puVar1 = *(undefined4 **)(param_1 + 0x44), puVar1 != (undefined4 *)0x0))
       && ((*(int *)(*(int *)(param_1 + 0x24) + 0x54) != 0 ||
           (iVar3 = *(int *)(param_1 + 0x54) + 1, *(int *)(param_1 + 0x54) = iVar3, 2 < iVar3)))) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10003f60(puVar1);
        FUN_100045a0((int)puVar1);
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  return;
}


