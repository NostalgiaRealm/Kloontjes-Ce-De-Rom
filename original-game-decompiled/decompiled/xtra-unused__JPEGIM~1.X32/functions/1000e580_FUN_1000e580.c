
/* ==== FUN_1000e580 @ 1000e580 ==== 
 * signature: undefined __cdecl FUN_1000e580(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000e580-1000e9b4
 */

void __cdecl FUN_1000e580(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *local_a0;
  short *local_9c;
  int *local_94;
  int *local_8c;
  int local_84;
  int local_80 [16];
  int local_40 [8];
  int local_20 [8];
  
  iVar6 = *(int *)(param_1 + 0x124) + 0x80;
  local_9c = param_3;
  local_94 = *(int **)(param_2 + 0x50);
  local_a0 = local_80;
  local_8c = (int *)0x8;
  do {
    if (local_8c != (int *)0x4) {
      if (((((local_9c[0x38] == 0 && local_9c[0x30] == 0) && local_9c[0x28] == 0) &&
           local_9c[0x18] == 0) && local_9c[0x10] == 0) && local_9c[8] == 0) {
        iVar2 = (int)*local_9c * *local_94 * 4;
        *local_a0 = iVar2;
        local_a0[8] = iVar2;
        local_a0[0x10] = iVar2;
        local_a0[0x18] = iVar2;
      }
      else {
        iVar7 = (int)*local_9c * *local_94 * 0x4000;
        iVar3 = local_94[0x30] * (int)local_9c[0x30] * -0x187e +
                local_94[0x10] * (int)local_9c[0x10] * 0x3b21;
        iVar2 = iVar7 + iVar3;
        iVar7 = iVar7 - iVar3;
        iVar3 = local_94[0x38] * (int)local_9c[0x38];
        iVar4 = local_94[0x28] * (int)local_9c[0x28];
        iVar8 = local_94[0x18] * (int)local_9c[0x18];
        iVar9 = local_94[8] * (int)local_9c[8];
        iVar10 = iVar3 * -0x6c2 + iVar8 * -0x4587 + iVar9 * 0x21f9 + iVar4 * 0x2e75;
        iVar3 = iVar4 * -0x133e + iVar3 * -0x1050 + iVar9 * 0x5203 + iVar8 * 0x1ccd;
        *local_a0 = iVar2 + iVar3 + 0x800 >> 0xc;
        local_a0[0x18] = (iVar2 - iVar3) + 0x800 >> 0xc;
        local_a0[8] = iVar10 + iVar7 + 0x800 >> 0xc;
        local_a0[0x10] = (iVar7 - iVar10) + 0x800 >> 0xc;
      }
    }
    local_9c = local_9c + 1;
    local_94 = local_94 + 1;
    local_a0 = local_a0 + 1;
    local_8c = (int *)((int)local_8c + -1);
  } while (local_8c != (int *)0x0);
  local_84 = 4;
  local_a0 = local_80;
  local_8c = param_4;
  do {
    puVar5 = (undefined1 *)(*local_8c + param_5);
    iVar2 = local_a0[5];
    iVar3 = local_a0[7];
    iVar4 = local_a0[3];
    iVar7 = local_a0[1];
    if (((((iVar2 == 0 && iVar7 == 0) && local_a0[6] == 0) && local_a0[2] == 0) && iVar3 == 0) &&
        iVar4 == 0) {
      uVar1 = *(undefined1 *)(((*local_a0 + 0x10U & 0x7fe0) >> 5) + iVar6);
      *puVar5 = uVar1;
      puVar5[1] = uVar1;
      puVar5[2] = uVar1;
      puVar5[3] = uVar1;
    }
    else {
      iVar10 = local_a0[6] * -0x187e + local_a0[2] * 0x3b21;
      iVar9 = *local_a0 * 0x4000 + iVar10;
      iVar10 = *local_a0 * 0x4000 - iVar10;
      iVar8 = iVar3 * -0x6c2 + iVar4 * -0x4587 + iVar7 * 0x21f9 + iVar2 * 0x2e75;
      iVar2 = iVar2 * -0x133e + iVar3 * -0x1050 + iVar7 * 0x5203 + iVar4 * 0x1ccd;
      *puVar5 = *(undefined1 *)(((iVar9 + iVar2 + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[3] = *(undefined1 *)((((iVar9 - iVar2) + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[1] = *(undefined1 *)(((iVar8 + iVar10 + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
      puVar5[2] = *(undefined1 *)((((iVar10 - iVar8) + 0x40000U & 0x1ff80000) >> 0x13) + iVar6);
    }
    local_a0 = local_a0 + 8;
    local_8c = local_8c + 1;
    local_84 = local_84 + -1;
  } while (local_84 != 0);
  return;
}


