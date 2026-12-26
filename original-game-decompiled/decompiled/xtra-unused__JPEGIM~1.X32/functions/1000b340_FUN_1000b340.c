
/* ==== FUN_1000b340 @ 1000b340 ==== 
 * signature: undefined __cdecl FUN_1000b340(int param_1, int * param_2, int param_3, undefined4 * param_4)
 * body: 1000b340-1000b55e
 */

void __cdecl FUN_1000b340(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  
  iVar14 = *(int *)(param_1 + 0x1a4);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar14 + 0x14);
  iVar5 = *(int *)(iVar14 + 0x10);
  iVar18 = *(int *)(iVar14 + 0x18);
  iVar14 = *(int *)(iVar14 + 0x1c);
  puVar15 = (undefined4 *)(param_3 * 8 + *param_2);
  pbVar6 = (byte *)*puVar15;
  pbVar7 = (byte *)puVar15[1];
  pbVar8 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
  puVar12 = (undefined1 *)*param_4;
  puVar13 = (undefined1 *)param_4[1];
  for (uVar16 = *(uint *)(param_1 + 0x5c) >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    iVar9 = *(int *)(iVar5 + (uint)*pbVar11 * 4);
    iVar10 = *(int *)(iVar4 + (uint)bVar2 * 4);
    iVar19 = *(int *)(iVar18 + (uint)*pbVar11 * 4) + *(int *)(iVar14 + (uint)bVar2 * 4) >> 0x10;
    pbVar1 = pbVar6 + 1;
    uVar17 = (uint)*pbVar6;
    *puVar12 = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar12[1] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar12[2] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar6 = pbVar6 + 2;
    uVar17 = (uint)*pbVar1;
    puVar12[3] = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar12[4] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar12[5] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar1 = pbVar7 + 1;
    uVar17 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar9 + uVar17 + iVar3);
    puVar13[1] = *(undefined1 *)(iVar19 + iVar3 + uVar17);
    puVar13[2] = *(undefined1 *)(iVar10 + iVar3 + uVar17);
    pbVar7 = pbVar7 + 2;
    bVar2 = *pbVar1;
    puVar13[3] = *(undefined1 *)(iVar9 + (uint)bVar2 + iVar3);
    iVar9 = iVar3 + (uint)bVar2;
    puVar13[4] = *(undefined1 *)(iVar19 + iVar9);
    puVar13[5] = *(undefined1 *)(iVar10 + iVar9);
    pbVar11 = pbVar11 + 1;
    puVar12 = puVar12 + 6;
    puVar13 = puVar13 + 6;
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar11 * 4);
    iVar4 = *(int *)(iVar4 + (uint)*pbVar8 * 4);
    iVar18 = *(int *)(iVar18 + (uint)*pbVar11 * 4) + *(int *)(iVar14 + (uint)*pbVar8 * 4) >> 0x10;
    bVar2 = *pbVar6;
    *puVar12 = *(undefined1 *)(iVar5 + (uint)bVar2 + iVar3);
    iVar14 = iVar3 + (uint)bVar2;
    puVar12[1] = *(undefined1 *)(iVar18 + iVar14);
    puVar12[2] = *(undefined1 *)(iVar4 + iVar14);
    iVar14 = iVar3 + (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar5 + (uint)*pbVar7 + iVar3);
    puVar13[1] = *(undefined1 *)(iVar18 + iVar14);
    puVar13[2] = *(undefined1 *)(iVar4 + iVar14);
  }
  return;
}


