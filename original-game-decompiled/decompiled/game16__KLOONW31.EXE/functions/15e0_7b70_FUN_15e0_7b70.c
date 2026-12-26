
/* ==== FUN_15e0_7b70 @ 15e0:7b70 ==== 
 * signature: uint * __stdcall16far FUN_15e0_7b70(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 15e0:7b70-15e0:7c28;15e0:7c2a-15e0:7c56;15e0:7c58-15e0:7ca1
 */

uint * __stdcall16far
FUN_15e0_7b70(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  uint in_DX;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint local_16;
  uint *local_14;
  int local_12;
  uint local_e;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  byte local_3;
  
  DAT_1628_267e = param_4;
  local_14 = (uint *)*(int *)((int)*param_3 + 8);
  local_12 = 0;
  if (0 < (int)local_14) {
    iVar4 = 0;
    do {
      uVar7 = *(undefined4 *)((int)*param_3 + iVar4 + 0x14);
      piVar2 = (int *)FUN_1010_0052(uVar7);
      local_e = in_DX;
      if ((char)piVar2[7] != '\0') {
        local_c = *(undefined4 *)(piVar2 + 2);
        local_4 = '\x01' - ((*(byte *)(piVar2 + 6) & 4) == 0);
        local_8 = local_c;
        if ((local_4 == '\0') &&
           (cVar1 = FUN_15c0_eda2((int *)CONCAT22(in_DX,piVar2)), cVar1 == '\0')) {
          *(undefined4 *)(piVar2 + 2) = local_c;
          uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_16),uVar7);
          local_3 = (byte)uVar3;
          uVar5 = FUN_1040_06dc(0,0,0x30,uVar7);
          in_DX = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
          local_3 = local_3 & in_DX == 0;
          *(undefined4 *)(piVar2 + 2) = local_8;
          if (local_3 == 0) {
            if (DAT_1620_4656 != -0x2b) {
              return (uint *)&UINT_1628_1620;
            }
            DAT_1620_4656 = 0;
            goto LAB_15e0_7c8c;
          }
        }
        puVar6 = (uint *)FUN_1170_00b4(9,uVar7);
        if (*(int *)0x4656 != 0) {
          return (uint *)puVar6;
        }
        uVar5 = FUN_1170_00b4(0x31,uVar7);
        in_DX = (uint)((ulong)uVar5 >> 0x10);
        if (local_4 == '\0') {
          uVar7 = FUN_1040_0814(local_16,uVar7);
          in_DX = (uint)((ulong)uVar7 >> 0x10);
        }
      }
LAB_15e0_7c8c:
      iVar4 = iVar4 + 4;
      local_12 = local_12 + 1;
    } while (local_12 < (int)local_14);
  }
  return local_14;
}


