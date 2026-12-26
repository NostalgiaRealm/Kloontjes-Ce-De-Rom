
/* ==== FUN_1028_0000 @ 1028:0000 ==== 
 * signature: undefined __stdcall16far FUN_1028_0000(char param_1, char param_2, undefined4 * param_3, int param_4, undefined2 param_5)
 * body: 1028:0000-1028:0102
 */

void __stdcall16far
FUN_1028_0000(char param_1,char param_2,undefined4 *param_3,int param_4,undefined2 param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 unaff_SS;
  byte bVar12;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  char *local_6;
  
                    /* Segment:    6
                       Offset:     000e6880
                       Length:     0bfa
                       Min Alloc:  0bfb
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_16 = 0;
  local_12 = 0;
  local_e = 0;
  local_a = 0;
  if (param_2 != '\0') {
    bVar12 = *(long *)(param_4 + 4) != 0;
    if (*(char *)(param_4 + 0x1e) != '\0') {
      bVar12 = bVar12 | 2;
    }
    if (*(int *)(param_4 + 0x32) != 0) {
      bVar12 = bVar12 | 4;
    }
    if (*(int *)(param_4 + 0x62) != 0) {
      bVar12 = bVar12 | 0x10;
    }
    if (*(int *)(param_4 + 0x4a) != 0) {
      bVar12 = bVar12 | 8;
    }
    local_16 = (ulong)bVar12;
    bVar4 = FUN_13e0_0732(CONCAT22(param_5,param_4 + 0x78));
    if ((int)CONCAT31(extraout_var,bVar4) == 0) {
      local_16 = local_16 | 0x20;
    }
  }
  uVar8 = 6;
  pcVar5 = (char *)(param_4 + 0x90);
  local_6 = pcVar5;
  do {
    if ((*pcVar5 != '\0') && ((int)uVar8 < 0x80)) {
      uVar6 = 1;
      uVar7 = 0;
      bVar12 = (byte)uVar8 & 0x1f;
      if ((uVar8 & 0x1f) != 0) {
        do {
          bVar4 = CARRY2(uVar6,uVar6);
          uVar6 = uVar6 * 2;
          uVar7 = uVar7 * 2 + (uint)bVar4;
          bVar12 = bVar12 - 1;
        } while (bVar12 != 0);
      }
      iVar9 = (int)(uVar8 & 0xffe7) >> 3;
      puVar1 = (uint *)((int)&local_16 + iVar9);
      *puVar1 = *puVar1 | uVar6;
      puVar1 = (uint *)((int)&local_16 + iVar9 + 2);
      *puVar1 = *puVar1 | uVar7;
    }
    if (((param_1 != '\0') && ((pcVar5[0x14] & 0xfU) != 0)) && ((int)uVar8 < 0x80)) {
      uVar6 = 1;
      uVar7 = 0;
      bVar12 = (byte)uVar8 & 0x1f;
      if ((uVar8 & 0x1f) != 0) {
        do {
          bVar4 = CARRY2(uVar6,uVar6);
          uVar6 = uVar6 * 2;
          uVar7 = uVar7 * 2 + (uint)bVar4;
          bVar12 = bVar12 - 1;
        } while (bVar12 != 0);
      }
      iVar9 = (int)(uVar8 & 0xffe7) >> 3;
      puVar1 = (uint *)((int)&local_16 + iVar9);
      *puVar1 = *puVar1 | uVar6;
      puVar1 = (uint *)((int)&local_16 + iVar9 + 2);
      *puVar1 = *puVar1 | uVar7;
    }
    pcVar5 = pcVar5 + 0x18;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x7e);
  puVar10 = &local_16;
  puVar11 = (undefined4 *)param_3;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar3 = puVar11;
    puVar11 = puVar11 + 1;
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar3 = *puVar2;
  }
  return;
}


