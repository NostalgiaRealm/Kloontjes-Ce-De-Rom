
/* ==== FUN_10006460 @ 10006460 ==== 
 * signature: undefined __stdcall FUN_10006460(int param_1, uint param_2)
 * body: 10006460-100065f1
 */

void FUN_10006460(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  uint uVar11;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  char *pcVar12;
  char *unaff_ESI;
  undefined4 *unaff_retaddr;
  short sStack_22;
  uint uStack_20;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_20 = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x20))();
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar5 = (**(code **)(*piVar2 + 0x18))();
  if (iStack_4 != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pcVar6 = (char *)(**(code **)(*piVar3 + 0x20))(piVar3,iStack_4);
    uVar7 = thunk_FUN_10001410(pcVar6);
    sVar4 = (short)uVar7;
    if (sVar4 == 0) {
      iVar8 = thunk_FUN_10001560((int)unaff_ESI,uVar5);
      sVar4 = (short)iVar8;
    }
    unaff_EBP = (undefined4 *)CONCAT22(sVar4,(short)unaff_EBP);
    if (iStack_4 != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x24))(piVar3,iStack_4);
    }
  }
  if (((short)((uint)unaff_EBP >> 0x10) != 7) &&
     (piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18),
     iVar8 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar5), iVar8 != 0)) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x20))(piVar3,iVar8);
    sStack_22 = (short)((uint)piVar1 >> 0x10);
    thunk_FUN_100018d0(unaff_EBP,puVar9,uVar5,&uStack_20,(int)sStack_22);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x1c))(piVar1,unaff_EBX,uStack_20 + 1);
    *(undefined1 *)((int)piVar2 + (int)puVar9) = 0;
    for (uVar11 = (int)piVar2 + 1U >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *unaff_retaddr = *puVar9;
      puVar9 = puVar9 + 1;
      unaff_retaddr = unaff_retaddr + 1;
    }
    for (uVar11 = (int)piVar2 + 1U & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)unaff_retaddr = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x24))(piVar1,iVar8);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x14))(piVar1,iVar8);
  }
  uVar11 = 0;
  iVar8 = 0;
  pcVar6 = unaff_ESI;
  if (0 < (int)uVar5) {
    do {
      pcVar12 = unaff_ESI + iVar8;
      cVar10 = *pcVar12;
      if (cVar10 == '\n') {
        if (pcVar12[1] == '\r') {
          iVar8 = iVar8 + 1;
        }
        cVar10 = '\r';
      }
      else if ((cVar10 == '\r') && (pcVar12[1] == '\n')) {
        iVar8 = iVar8 + 1;
      }
      *pcVar6 = cVar10;
      pcVar6 = pcVar6 + 1;
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar5);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x24))(piVar1,uStack_8);
  if (uVar11 != uStack_20) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x1c))(piVar1,unaff_EBX,uVar11);
  }
  return;
}


