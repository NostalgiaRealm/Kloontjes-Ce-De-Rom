
/* ==== FUN_1000d350 @ 1000d350 ==== 
 * signature: undefined __cdecl FUN_1000d350(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 1000d350-1000d52b
 */

void __cdecl FUN_1000d350(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  short sVar10;
  int iVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  byte *pbVar16;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  undefined4 *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_18;
  int local_4;
  int iVar11;
  
  iVar3 = *(int *)(param_1 + 0x1ac);
  iVar4 = *(int *)(param_1 + 0x6c);
  uVar5 = *(uint *)(param_1 + 0x5c);
  iVar6 = *(int *)(param_1 + 0x124);
  if (0 < param_4) {
    local_18 = param_2;
    local_2c = param_3;
    local_4 = param_4;
    do {
      FUN_100067c0((undefined4 *)*local_2c,uVar5);
      local_30 = 0;
      if (0 < iVar4) {
        local_38 = 0;
        local_34 = (int *)(iVar3 + 0x44);
        do {
          pbVar16 = (byte *)(*local_18 + local_30);
          pcVar9 = (char *)*local_2c;
          if (*(char *)(iVar3 + 0x54) == '\0') {
            local_3c = 1;
            psVar15 = (short *)*local_34;
            local_20 = iVar4;
          }
          else {
            pbVar16 = pbVar16 + (uVar5 - 1) * iVar4;
            local_3c = -1;
            pcVar9 = pcVar9 + (uVar5 - 1);
            psVar15 = (short *)(*local_34 + 2 + uVar5 * 2);
            local_20 = -iVar4;
          }
          iVar7 = *(int *)(*(int *)(iVar3 + 0x18) + local_38);
          iVar8 = *(int *)(*(int *)(iVar3 + 0x10) + local_38);
          iVar12 = 0;
          iVar11 = 0;
          sVar10 = 0;
          local_24 = 0;
          for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
            bVar2 = *pbVar16;
            pbVar16 = pbVar16 + local_20;
            uVar13 = (uint)*(byte *)((psVar15[local_3c] + iVar12 + 8 >> 4) + (uint)bVar2 + iVar6);
            bVar2 = *(byte *)(iVar7 + uVar13);
            *pcVar9 = *pcVar9 + bVar2;
            pcVar9 = pcVar9 + local_3c;
            local_28 = (uint)*(byte *)(iVar8 + (uint)bVar2);
            iVar14 = uVar13 - local_28;
            *psVar15 = (short)iVar11 + (short)iVar14 * 3;
            iVar11 = local_24 + iVar14 * 5;
            sVar10 = (short)iVar11;
            iVar12 = iVar14 * 7;
            psVar15 = psVar15 + local_3c;
            local_24 = iVar14;
          }
          local_38 = local_38 + 4;
          *psVar15 = sVar10;
          local_30 = local_30 + 1;
          local_34 = local_34 + 1;
        } while (local_30 < iVar4);
      }
      local_18 = local_18 + 1;
      local_2c = local_2c + 1;
      *(bool *)(iVar3 + 0x54) = *(char *)(iVar3 + 0x54) == '\0';
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


