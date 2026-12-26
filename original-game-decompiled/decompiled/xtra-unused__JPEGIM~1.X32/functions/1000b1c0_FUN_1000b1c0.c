
/* ==== FUN_1000b1c0 @ 1000b1c0 ==== 
 * signature: undefined __cdecl FUN_1000b1c0(int param_1, int * param_2, int param_3, undefined4 * param_4)
 * body: 1000b1c0-1000b330
 */

void __cdecl FUN_1000b1c0(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  iVar4 = *(int *)(param_1 + 0x1a4);
  iVar5 = *(int *)(param_1 + 0x124);
  iVar6 = *(int *)(iVar4 + 0x10);
  iVar7 = *(int *)(iVar4 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x18);
  iVar4 = *(int *)(iVar4 + 0x1c);
  pbVar9 = *(byte **)(*param_2 + param_3 * 4);
  pbVar10 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
  puVar14 = (undefined1 *)*param_4;
  for (uVar15 = *(uint *)(param_1 + 0x5c) >> 1; uVar15 != 0; uVar15 = uVar15 - 1) {
    bVar2 = *pbVar10;
    bVar3 = *pbVar11;
    iVar12 = *(int *)(iVar6 + (uint)bVar3 * 4);
    pbVar10 = pbVar10 + 1;
    pbVar11 = pbVar11 + 1;
    iVar17 = *(int *)(iVar4 + (uint)bVar2 * 4) + *(int *)(iVar8 + (uint)bVar3 * 4) >> 0x10;
    iVar13 = *(int *)(iVar7 + (uint)bVar2 * 4);
    pbVar1 = pbVar9 + 1;
    uVar16 = (uint)*pbVar9;
    *puVar14 = *(undefined1 *)(uVar16 + iVar12 + iVar5);
    puVar14[1] = *(undefined1 *)(uVar16 + iVar17 + iVar5);
    pbVar9 = pbVar9 + 2;
    puVar14[2] = *(undefined1 *)(uVar16 + iVar13 + iVar5);
    uVar16 = (uint)*pbVar1;
    puVar14[3] = *(undefined1 *)(iVar12 + uVar16 + iVar5);
    puVar14[4] = *(undefined1 *)(iVar17 + uVar16 + iVar5);
    puVar14[5] = *(undefined1 *)(uVar16 + iVar13 + iVar5);
    puVar14 = puVar14 + 6;
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar4 = *(int *)(iVar4 + (uint)*pbVar10 * 4);
    iVar8 = *(int *)(iVar8 + (uint)*pbVar11 * 4);
    iVar7 = *(int *)(iVar7 + (uint)*pbVar10 * 4);
    uVar15 = (uint)*pbVar9;
    *puVar14 = *(undefined1 *)(*(int *)(iVar6 + (uint)*pbVar11 * 4) + uVar15 + iVar5);
    puVar14[1] = *(undefined1 *)((iVar4 + iVar8 >> 0x10) + uVar15 + iVar5);
    puVar14[2] = *(undefined1 *)(uVar15 + iVar7 + iVar5);
  }
  return;
}


