
/* ==== FUN_1000ed90 @ 1000ed90 ==== 
 * signature: undefined4 __stdcall FUN_1000ed90(int param_1)
 * body: 1000ed90-1000edff
 */

undefined4 FUN_1000ed90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_4 [4];
  
  puVar4 = local_4;
  uVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_10034420,local_4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  if (iVar2 == 1) {
    iVar2 = FUN_1000d770(param_1);
  }
  else {
    if (iVar2 != 2) goto LAB_1000eddf;
    iVar2 = FUN_1000d910(param_1);
  }
  if (iVar2 != 0) {
    uVar3 = 0x80040bc3;
  }
LAB_1000eddf:
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10034420,puVar4);
  return uVar3;
}


