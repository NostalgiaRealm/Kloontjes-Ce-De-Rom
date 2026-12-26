
/* ==== FUN_1000a2b0 @ 1000a2b0 ==== 
 * signature: undefined __cdecl FUN_1000a2b0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a2b0-1000a3b3
 */

void __cdecl FUN_1000a2b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar3 = (undefined4 *)*param_4;
  iVar10 = 0;
  iVar4 = *(int *)(param_2 + 4) + *(int *)(param_1 + 0x1a4);
  bVar1 = *(byte *)(iVar4 + 0x8c);
  uVar9 = (uint)bVar1;
  uVar6 = (uint)*(byte *)(iVar4 + 0x96);
  if (0 < *(int *)(param_1 + 0x118)) {
    local_c = param_3;
    local_8 = puVar3;
    do {
      puVar8 = (undefined1 *)*local_c;
      puVar11 = (undefined4 *)*local_8;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x5c) + (int)puVar11);
      while (puVar11 < puVar5) {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        if (uVar9 != 0) {
          puVar12 = puVar11;
          for (uVar7 = (uint)(bVar1 >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar12 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
            puVar12 = puVar12 + 1;
          }
          for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = uVar2;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          puVar11 = (undefined4 *)((int)puVar11 + uVar9);
        }
      }
      if (1 < uVar6) {
        FUN_10006750((int)puVar3,iVar10,(int)puVar3,iVar10 + 1,uVar6 - 1,*(uint *)(param_1 + 0x5c));
      }
      iVar10 = iVar10 + uVar6;
      local_8 = local_8 + uVar6;
      local_c = local_c + 1;
    } while (iVar10 < *(int *)(param_1 + 0x118));
  }
  return;
}


