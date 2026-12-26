
/* ==== FUN_15f8_cd5c @ 15f8:cd5c ==== 
 * signature: undefined4 * __stdcall16far FUN_15f8_cd5c(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15f8:cd5c-15f8:cdd5
 */

undefined4 * __stdcall16far FUN_15f8_cd5c(int param_1,undefined2 param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  bool bVar11;
  uint local_12 [8];
  
  local_12[0] = 0;
  local_12[1] = 0;
  local_12[2] = 0;
  local_12[3] = 0;
  local_12[4] = 0;
  local_12[5] = 0;
  local_12[6] = 0;
  local_12[7] = 0;
  uVar7 = 6;
  pcVar3 = (char *)(param_1 + 0x1038);
  do {
    if ((*pcVar3 != '\0') && ((int)uVar7 < 0x80)) {
      uVar4 = 1;
      uVar6 = 0;
      bVar5 = (byte)uVar7 & 0x1f;
      if ((uVar7 & 0x1f) != 0) {
        do {
          bVar11 = CARRY2(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar6 = uVar6 * 2 + (uint)bVar11;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
      }
      iVar8 = (int)(uVar7 & 0xffe7) >> 3;
      puVar1 = (uint *)((int)local_12 + iVar8);
      *puVar1 = *puVar1 | uVar4;
      puVar1 = (uint *)((int)local_12 + iVar8 + 2);
      *puVar1 = *puVar1 | uVar6;
    }
    pcVar3 = pcVar3 + 0x18;
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x7e);
  puVar9 = local_12;
  puVar10 = (undefined4 *)param_3;
  for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 2;
    *puVar2 = *(undefined4 *)puVar1;
  }
  return param_3;
}


