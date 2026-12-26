
/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: undefined __cdecl FUN_1000bdf0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000bdf0-1000c126
 */

void __cdecl FUN_1000bdf0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short *psVar19;
  byte *pbVar20;
  uint local_68;
  int local_64;
  uint local_60;
  undefined1 *local_54;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x1ac);
  iVar5 = *(int *)(iVar4 + 0x18);
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar7 = *(int *)(param_1 + 0x124);
  iVar8 = *(int *)(iVar4 + 0x28);
  piVar9 = *(int **)(param_1 + 0x7c);
  iVar10 = *piVar9;
  iVar11 = piVar9[1];
  iVar12 = piVar9[2];
  if (0 < param_4) {
    local_20 = param_3;
    local_1c = param_2;
    local_4 = param_4;
    do {
      pbVar20 = (byte *)*local_1c;
      local_54 = (undefined1 *)*local_20;
      if (*(char *)(iVar4 + 0x24) == '\0') {
        local_24 = 1;
        local_44 = 3;
        psVar19 = *(short **)(iVar4 + 0x20);
        *(undefined1 *)(iVar4 + 0x24) = 1;
      }
      else {
        local_24 = -1;
        local_44 = -3;
        pbVar20 = pbVar20 + iVar6 * 3 + -3;
        local_54 = local_54 + iVar6 + -1;
        *(undefined1 *)(iVar4 + 0x24) = 0;
        psVar19 = (short *)(*(int *)(iVar4 + 0x20) + 6 + iVar6 * 6);
      }
      iVar15 = 0;
      local_68 = 0;
      local_64 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      iVar3 = iVar6;
      while( true ) {
        if (iVar3 == 0) break;
        psVar1 = psVar19 + local_44;
        iVar13 = (int)psVar1[1] + local_68;
        local_60 = (uint)*pbVar20;
        local_68 = (uint)pbVar20[1];
        local_34 = (uint)pbVar20[2];
        local_60 = (uint)*(byte *)(*(int *)(iVar8 + (*psVar1 + local_64 + 8 >> 4) * 4) + local_60 +
                                  iVar7);
        uVar16 = (uint)*(byte *)(*(int *)(iVar8 + (iVar13 + 8 >> 4) * 4) + local_68 + iVar7);
        uVar17 = (uint)*(byte *)(*(int *)(iVar8 + (psVar19[local_44 + 2] + iVar15 + 8 >> 4) * 4) +
                                 local_34 + iVar7);
        puVar14 = (ushort *)
                  (*(int *)(((int)(local_60 & 0xfffffff9) >> 1) + iVar5) +
                   ((int)(uVar17 & 0xfffffffb) >> 2) + (uVar16 & 0xfffffffc) * 0x10);
        if (*puVar14 == 0) {
          FUN_1000b9a0(param_1,(int)local_60 >> 3,(int)uVar16 >> 2,(int)uVar17 >> 3);
        }
        iVar15 = *puVar14 - 1;
        pbVar20 = pbVar20 + local_44;
        *local_54 = (char)iVar15;
        iVar13 = local_60 - *(byte *)(iVar15 + iVar10);
        iVar2 = uVar16 - *(byte *)(iVar15 + iVar11);
        iVar18 = uVar17 - *(byte *)(iVar15 + iVar12);
        local_64._0_2_ = (short)iVar13 * 3;
        *psVar19 = (short)local_40 + (short)local_64;
        local_40 = local_30 + iVar13 * 5;
        local_64 = iVar13 * 7;
        local_68._0_2_ = (short)iVar2 * 3;
        psVar19[1] = (short)local_3c + (short)local_68;
        local_3c = iVar2 * 5 + local_2c;
        local_68 = iVar2 * 7;
        psVar19[2] = (short)local_38 + (short)iVar18 * 3;
        local_38 = local_28 + iVar18 * 5;
        iVar15 = iVar18 * 7;
        local_54 = local_54 + local_24;
        iVar3 = iVar3 + -1;
        psVar19 = psVar1;
        local_28 = iVar18;
        local_2c = iVar2;
        local_30 = iVar13;
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
      local_4 = local_4 + -1;
      *psVar19 = (short)local_40;
      psVar19[1] = (short)local_3c;
      psVar19[2] = (short)local_38;
    } while (local_4 != 0);
  }
  return;
}


