
/* ==== FUN_1000c1f0 @ 1000c1f0 ==== 
 * signature: undefined __cdecl FUN_1000c1f0(int param_1, int * param_2)
 * body: 1000c1f0-1000c5b1
 */

void __cdecl FUN_1000c1f0(int param_1,int *param_2)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  local_18 = *param_2;
  local_c = param_2[1];
  local_14 = param_2[2];
  iVar2 = param_2[3];
  local_10 = param_2[4];
  piVar3 = (int *)param_2[5];
  if (local_18 < local_c) {
    local_20 = (int *)(iVar7 + local_18 * 4);
    local_1c = local_18;
    do {
      if (local_14 <= iVar2) {
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_20);
        iVar8 = local_10;
        psVar1 = psVar10;
        iVar4 = local_14;
        do {
          for (; iVar8 <= (int)piVar3; iVar8 = iVar8 + 1) {
            if (*psVar10 != 0) {
              local_18 = local_1c;
              *param_2 = local_1c;
              goto LAB_1000c2a9;
            }
            psVar10 = psVar10 + 1;
          }
          psVar10 = psVar1 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = local_10;
          psVar1 = psVar10;
        } while (iVar4 <= iVar2);
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + 1;
    } while (local_1c <= local_c);
  }
LAB_1000c2a9:
  if (local_18 < local_c) {
    local_20 = (int *)(iVar7 + local_c * 4);
    local_1c = local_c;
    do {
      if (local_14 <= iVar2) {
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_20);
        iVar8 = local_10;
        psVar1 = psVar10;
        iVar4 = local_14;
        do {
          for (; iVar8 <= (int)piVar3; iVar8 = iVar8 + 1) {
            if (*psVar10 != 0) {
              local_c = local_1c;
              param_2[1] = local_1c;
              goto LAB_1000c321;
            }
            psVar10 = psVar10 + 1;
          }
          psVar10 = psVar1 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = local_10;
          psVar1 = psVar10;
        } while (iVar4 <= iVar2);
      }
      local_1c = local_1c + -1;
      local_20 = local_20 + -1;
    } while (local_18 <= local_1c);
  }
LAB_1000c321:
  if (local_14 < iVar2) {
    local_20 = (int *)((local_14 * 0x20 + local_10) * 2);
    local_1c = local_14;
    do {
      if (local_18 <= local_c) {
        piVar5 = (int *)(iVar7 + local_18 * 4);
        iVar8 = local_18;
        do {
          psVar10 = (short *)(*piVar5 + (int)local_20);
          for (iVar4 = local_10; iVar4 <= (int)piVar3; iVar4 = iVar4 + 1) {
            if (*psVar10 != 0) {
              local_14 = local_1c;
              param_2[2] = local_1c;
              goto LAB_1000c39a;
            }
            psVar10 = psVar10 + 1;
          }
          piVar5 = piVar5 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 <= local_c);
      }
      local_20 = (int *)((int)local_20 + 0x40);
      local_1c = local_1c + 1;
    } while (local_1c <= iVar2);
LAB_1000c39a:
    if (local_14 < iVar2) {
      local_20 = (int *)((iVar2 * 0x20 + local_10) * 2);
      local_1c = iVar2;
      do {
        if (local_18 <= local_c) {
          piVar5 = (int *)(iVar7 + local_18 * 4);
          iVar8 = local_18;
          do {
            psVar10 = (short *)((int)local_20 + *piVar5);
            for (iVar4 = local_10; iVar4 <= (int)piVar3; iVar4 = iVar4 + 1) {
              if (*psVar10 != 0) {
                param_2[3] = local_1c;
                iVar2 = local_1c;
                goto LAB_1000c40c;
              }
              psVar10 = psVar10 + 1;
            }
            piVar5 = piVar5 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 <= local_c);
        }
        local_1c = local_1c + -1;
        local_20 = (int *)((int)local_20 + -0x40);
      } while (local_14 <= local_1c);
    }
  }
LAB_1000c40c:
  if (local_10 < (int)piVar3) {
    iVar8 = (local_14 * 0x20 + local_10) * 2;
    local_20 = (int *)local_10;
    do {
      if (local_18 <= local_c) {
        piVar5 = (int *)(iVar7 + local_18 * 4);
        iVar4 = local_18;
        do {
          psVar10 = (short *)(*piVar5 + iVar8);
          for (iVar6 = local_14; iVar6 <= iVar2; iVar6 = iVar6 + 1) {
            if (*psVar10 != 0) {
              local_10 = (int)local_20;
              param_2[4] = (int)local_20;
              goto LAB_1000c483;
            }
            psVar10 = psVar10 + 0x20;
          }
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 <= local_c);
      }
      iVar8 = iVar8 + 2;
      local_20 = (int *)((int)local_20 + 1);
    } while ((int)local_20 <= (int)piVar3);
LAB_1000c483:
    if (local_10 < (int)piVar3) {
      iVar8 = (local_14 * 0x20 + (int)piVar3) * 2;
      local_20 = piVar3;
      do {
        if (local_18 <= local_c) {
          piVar5 = (int *)(iVar7 + local_18 * 4);
          iVar4 = local_18;
          do {
            psVar10 = (short *)(*piVar5 + iVar8);
            for (iVar6 = local_14; iVar6 <= iVar2; iVar6 = iVar6 + 1) {
              if (*psVar10 != 0) {
                param_2[5] = (int)local_20;
                piVar3 = local_20;
                goto LAB_1000c4f0;
              }
              psVar10 = psVar10 + 0x20;
            }
            piVar5 = piVar5 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 <= local_c);
        }
        iVar8 = iVar8 + -2;
        local_20 = (int *)((int)local_20 + -1);
      } while (local_10 <= (int)local_20);
    }
  }
LAB_1000c4f0:
  iVar6 = (local_c - local_18) * 0x10;
  iVar8 = (iVar2 - local_14) * 0xc;
  iVar4 = ((int)piVar3 - local_10) * 8;
  iVar9 = 0;
  param_2[6] = iVar4 * iVar4 + iVar8 * iVar8 + iVar6 * iVar6;
  if (local_18 <= local_c) {
    local_8 = (int *)(iVar7 + local_18 * 4);
    local_20 = (int *)((local_c - local_18) + 1);
    do {
      if (local_14 <= iVar2) {
        iVar7 = (iVar2 - local_14) + 1;
        psVar10 = (short *)((local_14 * 0x20 + local_10) * 2 + *local_8);
        do {
          if (local_10 <= (int)piVar3) {
            iVar8 = ((int)piVar3 - local_10) + 1;
            psVar1 = psVar10;
            do {
              if (*psVar1 != 0) {
                iVar9 = iVar9 + 1;
              }
              psVar1 = psVar1 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          psVar10 = psVar10 + 0x20;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      local_8 = local_8 + 1;
      local_20 = (int *)((int)local_20 + -1);
    } while (local_20 != (int *)0x0);
  }
  param_2[7] = iVar9;
  return;
}


