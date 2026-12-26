
/* ==== FUN_100107a0 @ 100107a0 ==== 
 * signature: int __stdcall FUN_100107a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100107a0-10010887
 */

int FUN_100107a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  int unaff_EBP;
  ushort uVar5;
  undefined4 unaff_ESI;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  ushort uVar9;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 local_4 [4];
  
  iVar6 = 0;
  uStack_1c = param_3;
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18);
  iStack_20 = 4;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,3,local_4);
  if (iVar3 != 0) {
    unaff_EBP = 0;
  }
  if (unaff_EBP == 0) {
    unaff_EBP = (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1,2);
    if (unaff_EBP == 0) {
      return -0x7ffbfffe;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    iStack_20 = unaff_EBP;
    iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,3,&iStack_20,4,unaff_ESI);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  pcVar8 = pcVar1;
  iVar3 = unaff_EBP;
  puVar4 = (ushort *)(**(code **)(*(int *)pcVar1 + 0x20))();
  uVar9 = (ushort)iVar3;
  uVar5 = *puVar4;
  (**(code **)(*(int *)pcVar1 + 0x24))(pcVar1,unaff_EBP);
  pcVar7 = (code *)((uint)uVar5 * 2 + 4);
  iVar3 = (**(code **)(*(int *)pcVar1 + 0x1c))(pcVar1,unaff_EBP);
  if (iVar3 == 0) {
    iVar6 = -0x7ffbfffe;
  }
  else {
    uVar5 = uVar5 + 1;
    puVar4 = (ushort *)(*pcVar8)(pcVar1,unaff_EBP);
    *puVar4 = uVar5;
    puVar4[uVar5] = uVar9;
    (*pcVar7)(pcVar1,unaff_EBP);
  }
  return iVar6;
}


