
/* ==== FUN_100263f0 @ 100263f0 ==== 
 * signature: undefined __stdcall FUN_100263f0(int * param_1, int * param_2, undefined4 * param_3, int param_4, undefined4 param_5, int param_6)
 * body: 100263f0-100266b8
 */

void FUN_100263f0(int *param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 *puVar10;
  byte *pbVar11;
  bool bVar12;
  int unaff_retaddr;
  int iStack_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_4;
  
  piVar3 = param_2;
  local_28 = param_4 + 4;
  local_30 = 0;
  local_2c = FUN_1002e400(local_28);
  local_24 = FUN_1002e3f0(local_28);
  iStack_1c = (**(code **)*param_2)();
  if ((((iStack_34 == 0) &&
       (puVar4 = (undefined1 *)(**(code **)*param_3)(&iStack_34), iStack_38 == 0)) &&
      (pbVar5 = (byte *)(**(code **)*param_1)(&iStack_38), unaff_EBX == 0)) &&
     (((local_24 != 0 && (puVar4 != (undefined1 *)0x0)) && (pbVar5 != (byte *)0x0)))) {
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)(param_1 + 1));
    FUN_1002e3b0(param_1 + 1);
    (**(code **)(*param_1 + 4))(&stack0xffffffc4);
    FUN_1002e400((int)(param_1 + 1));
    (**(code **)(*param_2 + 4))(&stack0xffffffc0);
    FUN_1002e400((int)(param_2 + 1));
    local_2c = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar6 = FUN_1002e3b0((undefined4 *)0x0);
    local_28 = (int)param_2 + (unaff_retaddr - iVar6);
    iVar6 = FUN_1002e3c0(0);
    iVar6 = ((int)param_1 + (int)param_3) - iVar6;
    local_30 = *(int *)(*(int *)(iStack_10 + 4) + 0x7c);
    iStack_34 = *(int *)(*(int *)(iStack_10 + 4) + 0x78);
    if (param_3 == (undefined4 *)0x0) {
      iStack_20 = param_1[0xf];
    }
    else {
      iStack_20 = -param_1[0xf];
      pbVar5 = pbVar5 + (unaff_ESI + -1) * param_1[0xf];
    }
    iVar7 = param_1[0xb];
    if (param_2 != (int *)0x0) {
      iVar8 = (iStack_38 + -1) * iVar7;
      iVar7 = -iVar7;
      pbVar5 = pbVar5 + iVar8;
    }
    bVar12 = param_3 != (undefined4 *)0x0;
    param_3 = *(undefined4 **)(iStack_4 + 0x3c);
    if (bVar12) {
      iVar8 = (unaff_ESI + -1) * (int)param_3;
      param_3 = (undefined4 *)-(int)param_3;
      puVar4 = puVar4 + iVar8;
      iVar6 = unaff_ESI - iVar6;
      local_30 = -local_30;
    }
    bVar12 = param_2 != (int *)0x0;
    param_2 = *(int **)(iStack_4 + 0x2c);
    if (bVar12) {
      iVar8 = (iStack_38 + -1) * (int)param_2;
      param_2 = (int *)-(int)param_2;
      puVar4 = puVar4 + iVar8;
      local_28 = iStack_38 - local_28;
      iStack_34 = -iStack_34;
    }
    if (0 < unaff_ESI) {
      iStack_1c = -(local_30 * iVar6);
      iStack_18 = unaff_ESI;
      do {
        if (0 < iStack_38) {
          iVar8 = -(iStack_34 * local_28);
          puVar10 = puVar4;
          pbVar11 = pbVar5;
          iVar6 = iStack_38;
          do {
            if (*(int *)(param_6 + 0x1c) < (int)(uint)*pbVar11) {
              puVar9 = (undefined1 *)
                       (piVar3[0xf] * (iStack_1c >> 8) + piVar3[0xb] * (iVar8 >> 8) + local_2c);
              uVar1 = *puVar9;
              uVar2 = puVar9[1];
              puVar10[2] = puVar9[2];
              puVar10[1] = uVar2;
              *puVar10 = uVar1;
            }
            puVar10 = puVar10 + (int)param_2;
            pbVar11 = pbVar11 + iVar7;
            iVar8 = iVar8 + iStack_34;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar4 = puVar4 + (int)param_3;
        pbVar5 = pbVar5 + iStack_20;
        iStack_1c = iStack_1c + local_30;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


