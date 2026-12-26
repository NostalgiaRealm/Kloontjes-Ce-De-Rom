
/* ==== FUN_10003560 @ 10003560 ==== 
 * signature: undefined4 __fastcall FUN_10003560(int * param_1)
 * body: 10003560-100036d2
 */

undefined4 __fastcall FUN_10003560(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_EBX;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puStack_c;
  undefined4 *puStack_4;
  
  uVar11 = param_1[1];
  uVar9 = (int)uVar11 >> 0x1f;
  iVar3 = ((uVar11 ^ uVar9) - uVar9 & 3 ^ uVar9) - uVar9;
  if (iVar3 != 0) {
    uVar11 = (uVar11 - iVar3) + 4;
  }
  piVar13 = (int *)*param_1;
  uVar4 = (**(code **)(*piVar13 + 0xc))(piVar13,param_1[2] * uVar11);
  *puStack_4 = uVar4;
  puVar5 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,*puStack_4);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_1[5]);
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar7 = param_1[2];
    puVar12 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 10));
    for (uVar9 = iVar7 * uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar5 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar11 = iVar7 * uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  else {
    iVar6 = param_1[1] / 3;
    iVar7 = iVar3 + 0x3a;
    piVar13 = (int *)0x0;
    if (0 < param_1[2]) {
      do {
        iVar8 = 0;
        if (0 < iVar6) {
          iVar10 = 0;
          do {
            iVar10 = iVar10 + 3;
            pcVar1 = (char *)(iVar7 + iVar8);
            iVar8 = iVar8 + 1;
            iVar2 = iVar3 + 0x36 + *pcVar1 * 4;
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -3) =
                 -*(char *)(iVar2 + 0x2a);
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -2) =
                 -*(char *)(iVar2 + 0x29);
            *(char *)((int)puVar5 + iVar10 + param_1[1] * (int)piVar13 + -1) =
                 -*(char *)(iVar2 + 0x28);
          } while (iVar8 < iVar6);
        }
        iVar7 = iVar7 + iVar6;
        piVar13 = (int *)((int)piVar13 + 1);
      } while ((int)piVar13 < param_1[2]);
    }
  }
  if ((*(byte *)(param_1 + 3) & 8) == 0) {
    *puStack_c = 0;
  }
  else {
    *puStack_c = 1;
  }
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,*unaff_EBX);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,param_1[5]);
  (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1[5]);
  *piVar13 = param_1[1];
  return 0;
}


