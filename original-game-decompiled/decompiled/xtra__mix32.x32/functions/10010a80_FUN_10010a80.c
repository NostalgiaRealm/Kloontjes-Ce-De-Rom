
/* ==== FUN_10010a80 @ 10010a80 ==== 
 * signature: undefined4 __stdcall FUN_10010a80(int param_1, undefined4 param_2)
 * body: 10010a80-10010b28
 */

undefined4 FUN_10010a80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  uint unaff_EBX;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 unaff_EDI;
  char cStack_1d;
  ushort *local_8;
  uint *local_4;
  
  uVar5 = 0;
  local_4 = (uint *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,3,&local_8,4);
  if (iVar3 != 0) {
    unaff_EBP = 0;
  }
  if (unaff_EBP != 0) {
    puVar4 = (ushort *)(**(code **)(*piVar1 + 0x20))(piVar1,unaff_EBP);
    uVar6 = (uint)*puVar4;
    uVar5 = uVar6;
    if ((int)unaff_EBX < (int)uVar6) {
      uVar6 = unaff_EBX;
      uVar5 = unaff_EBX;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar4 = puVar4 + 1;
      *local_8 = *puVar4;
      local_8 = local_8 + 1;
    }
    (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EBP);
  }
  cStack_1d = (char)((uint)param_2 >> 0x18);
  if (cStack_1d != '\0') {
    unaff_EDI = 1;
  }
  *local_4 = uVar5;
  return unaff_EDI;
}


