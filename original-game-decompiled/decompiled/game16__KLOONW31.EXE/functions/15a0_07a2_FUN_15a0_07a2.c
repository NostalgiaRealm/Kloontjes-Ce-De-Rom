
/* ==== FUN_15a0_07a2 @ 15a0:07a2 ==== 
 * signature: undefined __stdcall16near FUN_15a0_07a2(int param_1, undefined2 param_2)
 * body: 15a0:07a2-15a0:085b
 */

void FUN_15a0_07a2(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  pbVar6 = (byte *)*(undefined2 *)(param_1 + 0x34);
  uVar7 = *(undefined2 *)(param_1 + 0x36);
  piVar1 = (int *)(param_1 + 0x34);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (iVar2 == -1) {
    *(int *)(param_1 + 0x36) = *(int *)(param_1 + 0x36) + 0xd4;
  }
  bVar3 = *pbVar6;
  puVar8 = (undefined1 *)*(undefined2 *)(param_1 + 0x34);
  uVar7 = *(undefined2 *)(param_1 + 0x36);
  piVar1 = (int *)(param_1 + 0x34);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (iVar2 == -1) {
    *(int *)(param_1 + 0x36) = *(int *)(param_1 + 0x36) + 0xd4;
  }
  uVar4 = *puVar8;
  pbVar6 = (byte *)*(undefined2 *)(param_1 + 0x34);
  uVar7 = *(undefined2 *)(param_1 + 0x36);
  piVar1 = (int *)(param_1 + 0x34);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (iVar2 == -1) {
    *(int *)(param_1 + 0x36) = *(int *)(param_1 + 0x36) + 0xd4;
  }
  bVar5 = *pbVar6;
  uVar9 = CONCAT11(uVar4,bVar5);
  *(uint *)(param_1 + 0x20) = uVar9;
  *(uint *)(param_1 + 0x22) = (uint)bVar3;
  *(uint *)(param_1 + 0x24) = (bVar3 & 0xf8) << 7 | ((uVar9 & 0xf83f) >> 3 | bVar5 & 0xf8) >> 3;
  *(undefined2 *)(param_1 + 0x26) = 0;
  return;
}


