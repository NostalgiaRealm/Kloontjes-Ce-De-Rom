
/* ==== FUN_1610_12e6 @ 1610:12e6 ==== 
 * signature: undefined __stdcall16far FUN_1610_12e6(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1610:12e6-1610:14c8;1610:14ca-1610:14e0
 */

void __stdcall16far FUN_1610_12e6(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined4 local_14;
  uint local_4;
  
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  puVar7 = (undefined4 *)param_3;
  if ((*(int *)((int)puVar7 + 2) == *(int *)((int)puVar7 + 2)) &&
     (*(int *)((int)(undefined4 *)param_2 + 2) == *(int *)((int)(undefined4 *)param_2 + 2))) {
    pcVar10 = *(char **)param_3;
    uVar4 = *(undefined2 *)((int)puVar7 + 2);
    local_14 = (char *)((ulong)*(uint *)((int)(undefined4 *)param_2 + 2) << 0x10);
    pcVar9 = *(char **)param_2;
    if (0 < param_1) {
      local_14 = (char *)CONCAT22(*(uint *)((int)(undefined4 *)param_2 + 2),*(char **)param_2);
      do {
        pcVar9 = pcVar10;
        if (((param_1 < 3) || (pcVar10[1] != *pcVar10)) || (pcVar10[2] != *pcVar10)) {
          do {
            pcVar12 = pcVar9;
            pcVar9 = pcVar12 + 1;
            param_1 = param_1 + -1;
            if (param_1 < 1) break;
          } while (((param_1 < 3) || (pcVar12[2] != *pcVar9)) || (pcVar12[3] != *pcVar9));
          pcVar1 = local_14;
          for (uVar8 = (int)pcVar9 - (int)pcVar10; 0 < (int)uVar8; uVar8 = uVar8 - local_4) {
            local_4 = uVar8;
            if (0x7f < (int)uVar8) {
              local_4 = 0x7f;
            }
            local_14._0_2_ = (char *)pcVar1;
            local_14._2_2_ = (undefined2)((ulong)pcVar1 >> 0x10);
            *pcVar1 = (char)local_4 + -1;
            pcVar9 = pcVar10;
            pcVar12 = (char *)local_14 + 1;
            for (uVar5 = local_4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar2 = pcVar12;
              pcVar12 = pcVar12 + 2;
              pcVar1 = pcVar9;
              pcVar9 = pcVar9 + 2;
              *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
            }
            for (uVar5 = (uint)((local_4 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar2 = pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar1 = pcVar9;
              pcVar9 = pcVar9 + 1;
              *pcVar2 = *pcVar1;
            }
            local_14 = (char *)CONCAT22(local_14._2_2_,(char *)local_14 + 1 + local_4);
            pcVar10 = pcVar10 + local_4;
            pcVar1 = local_14;
          }
          pcVar9 = pcVar10;
          local_14 = pcVar1;
          if (2 < param_1) goto LAB_1610_1434;
        }
        else {
LAB_1610_1434:
          cVar3 = *pcVar9;
          param_1 = param_1 + -3;
          for (pcVar10 = pcVar9 + 3; (0 < param_1 && (*pcVar10 == cVar3)); pcVar10 = pcVar10 + 1) {
            param_1 = param_1 + -1;
          }
          iVar11 = (int)pcVar10 - (int)pcVar9;
          if (0 < iVar11) {
            pcVar9 = (char *)local_14;
            do {
              iVar6 = iVar11;
              if (0x7f < iVar11) {
                iVar6 = 0x7f;
              }
              pcVar12 = pcVar9 + 1;
              *pcVar9 = -((char)iVar6 + -1);
              pcVar9 = pcVar9 + 2;
              *pcVar12 = cVar3;
              iVar11 = iVar11 - iVar6;
            } while (0 < iVar11);
            local_14 = (char *)CONCAT22(local_14._2_2_,pcVar9);
          }
        }
      } while (0 < param_1);
      pcVar9 = (char *)local_14;
    }
    *(char **)param_3 = pcVar10;
    *(undefined2 *)((int)puVar7 + 2) = uVar4;
    *(char **)param_2 = pcVar9;
    *(undefined2 *)((int)(undefined4 *)param_2 + 2) = local_14._2_2_;
  }
  else {
    FUN_1610_10d8(param_1,param_2,param_3);
  }
  return;
}


