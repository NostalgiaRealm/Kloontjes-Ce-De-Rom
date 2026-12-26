
/* ==== FUN_15e0_79c4 @ 15e0:79c4 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_79c4(int param_1, undefined2 param_2, undefined4 param_3, char param_4)
 * body: 15e0:79c4-15e0:7b08;15e0:7b0a-15e0:7b6e
 */

undefined4 __stdcall16far
FUN_15e0_79c4(int param_1,undefined2 param_2,undefined4 param_3,char param_4)

{
  ulong uVar1;
  char cVar2;
  ulong *puVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  ulong uVar8;
  int local_16;
  uint uStack_14;
  uint local_12 [2];
  uint local_e;
  undefined4 local_c;
  undefined4 local_8;
  byte local_3;
  
  DAT_1628_267e = param_3;
  uStack_14 = (uint)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_16 = (int)*(undefined4 *)(param_1 + 2);
  puVar3 = (ulong *)FUN_1498_0656((undefined2 *)((int)&local_8 + 2),
                                  CONCAT22(uStack_14 + -1,local_16));
  uVar1 = *puVar3;
  uVar6 = *(uint *)((int)puVar3 + 2);
  while (uVar8 = uVar1, uVar6 != 0) {
    local_16 = (int)uVar1;
    uVar8 = uVar1 & 0xffff;
    if (*(int *)(param_1 + 6) <= local_16) {
      if (*(int *)(param_1 + 6) != local_16) break;
      uStack_14 = (uint)(uVar1 >> 0x10);
      uVar8 = (ulong)uStack_14;
      if (*(int *)(param_1 + 8) < (int)uStack_14) break;
    }
    if ((((*(char *)(param_1 + 0x12) == '\0') ||
         (*(char *)(local_16 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0')) ||
        (*(char *)(param_1 + 0x13) != '\0')) &&
       (piVar4 = (int *)FUN_1010_0052(uVar1), local_e = uVar6, (char)piVar4[7] != '\0')) {
      local_c = *(undefined4 *)(piVar4 + 2);
      local_3 = 1 - ((*(byte *)(piVar4 + 6) & 4) == 0);
      local_8 = local_c;
      if ((param_4 == '\0') || (local_3 != 0)) {
        if ((local_3 == 0) && (cVar2 = FUN_15c0_eda2((int *)CONCAT22(uVar6,piVar4)), cVar2 == '\0'))
        {
          *(undefined4 *)(piVar4 + 2) = local_c;
          uVar5 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_12),uVar1);
          local_3 = (byte)uVar5;
          uVar7 = FUN_1040_06dc(0,0,0x30,uVar1);
          uVar6 = (uint)((ulong)uVar7 >> 0x10) | (uint)uVar7;
          local_3 = local_3 & uVar6 == 0;
          *(undefined4 *)(piVar4 + 2) = local_8;
          if (local_3 == 0) {
            uVar8 = 0x1620;
            if (DAT_1620_4656 == -0x2b) {
              DAT_1620_4656 = 0;
              goto LAB_15e0_7b43;
            }
            break;
          }
        }
        else {
          local_12[0] = 0xffff;
        }
        uVar8 = FUN_1170_00b4(9,uVar1);
        uVar6 = (uint)(uVar8 >> 0x10);
        uVar8 = uVar8 & 0xffff;
        if (*(int *)0x4656 != 0) break;
        FUN_1170_00b4(0x31,uVar1);
        if (local_12[0] != 0xffff) {
          FUN_1040_0814(local_12[0],uVar1);
        }
      }
    }
LAB_15e0_7b43:
    puVar3 = (ulong *)FUN_1498_0656((undefined2 *)((int)&local_8 + 2),uVar1);
    uVar1 = *puVar3;
    uVar6 = *(uint *)((int)puVar3 + 2);
  }
  return CONCAT22(uVar6,(int)uVar8);
}


