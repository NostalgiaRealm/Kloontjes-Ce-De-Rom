
/* ==== FUN_1000d100 @ 1000d100 ==== 
 * signature: undefined __cdecl FUN_1000d100(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 1000d100-1000d21f
 */

void __cdecl FUN_1000d100(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int local_28;
  undefined4 *local_20;
  int *local_1c;
  int local_18;
  int *local_10;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x6c);
  iVar5 = *(int *)(param_1 + 0x1ac);
  uVar6 = *(uint *)(param_1 + 0x5c);
  if (0 < param_4) {
    local_10 = param_2;
    local_20 = param_3;
    local_4 = param_4;
    do {
      FUN_100067c0((undefined4 *)*local_20,uVar6);
      iVar7 = *(int *)(iVar5 + 0x30);
      local_28 = 0;
      if (0 < iVar4) {
        local_1c = (int *)(iVar5 + 0x34);
        local_18 = 0;
        do {
          pbVar11 = (byte *)(*local_10 + local_28);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x18) + local_18);
          iVar9 = *local_1c;
          uVar12 = 0;
          pcVar10 = (char *)*local_20;
          for (uVar2 = uVar6; uVar2 != 0; uVar2 = uVar2 - 1) {
            iVar1 = uVar12 * 4;
            bVar3 = *pbVar11;
            pbVar11 = pbVar11 + iVar4;
            uVar12 = uVar12 + 1 & 0xf;
            *pcVar10 = *pcVar10 +
                       *(char *)(*(int *)(iVar9 + iVar7 * 0x40 + iVar1) + (uint)bVar3 + iVar8);
            pcVar10 = pcVar10 + 1;
          }
          local_1c = local_1c + 1;
          local_18 = local_18 + 4;
          local_28 = local_28 + 1;
        } while (local_28 < iVar4);
      }
      local_10 = local_10 + 1;
      local_20 = local_20 + 1;
      local_4 = local_4 + -1;
      *(uint *)(iVar5 + 0x30) = iVar7 + 1U & 0xf;
    } while (local_4 != 0);
  }
  return;
}


