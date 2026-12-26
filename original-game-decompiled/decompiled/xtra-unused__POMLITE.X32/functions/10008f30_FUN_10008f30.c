
/* ==== FUN_10008f30 @ 10008f30 ==== 
 * signature: undefined4 __stdcall FUN_10008f30(int param_1)
 * body: 10008f30-10008f9f
 */

undefined4 FUN_10008f30(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_4 [4];
  
  puVar4 = local_4;
  uVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_1002a238,local_4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  if (iVar2 == 1) {
    iVar2 = FUN_10007910(param_1);
  }
  else {
    if (iVar2 != 2) goto LAB_10008f7f;
    iVar2 = FUN_10007ab0(param_1);
  }
  if (iVar2 != 0) {
    uVar3 = 0x80040bc3;
  }
LAB_10008f7f:
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1002a238,puVar4);
  return uVar3;
}


