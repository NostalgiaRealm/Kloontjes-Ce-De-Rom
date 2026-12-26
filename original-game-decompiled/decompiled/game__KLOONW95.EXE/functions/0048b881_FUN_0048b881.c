
/* ==== FUN_0048b881 @ 0048b881 ==== 
 * signature: undefined4 __stdcall FUN_0048b881(undefined4 param_1, short param_2, undefined4 * param_3)
 * body: 0048b881-0048b9cd
 */

uint FUN_0048b881(undefined4 param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint local_60 [16];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  iVar1 = (int)(short)DAT_00534982;
  local_c = iVar1;
  if (iVar1 < 9) {
    puVar9 = (uint *)0x0;
    puVar3 = local_60;
    iVar7 = 1;
    local_8 = local_60;
    if (0 < iVar1) {
      do {
        iVar6 = (iVar7 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
        puVar3 = *(uint **)(iVar6 + -4);
        iVar8 = iVar7 + 1;
        local_60[iVar7 * 2 + -2] = *(uint *)(iVar6 + -8);
        local_60[iVar7 * 2 + -1] = (uint)puVar3;
        iVar7 = iVar8;
      } while (iVar8 <= iVar1);
    }
  }
  else {
    puVar9 = (uint *)FUN_00502f4f(iVar1 << 3,1);
    if (puVar9 == (uint *)0x0) {
      local_8 = (uint *)0x0;
      puVar3 = (uint *)0x0;
    }
    else {
      local_8 = (uint *)FUN_005038de(puVar9);
      puVar3 = local_8;
      iVar1 = 1;
      if (0 < local_c) {
        do {
          iVar7 = (iVar1 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          puVar3 = *(uint **)(iVar7 + -4);
          iVar6 = iVar1 + 1;
          local_8[iVar1 * 2 + -2] = *(uint *)(iVar7 + -8);
          local_8[iVar1 * 2 + -1] = (uint)puVar3;
          iVar1 = iVar6;
        } while (iVar6 <= local_c);
      }
    }
  }
  if (local_8 != (uint *)0x0) {
    local_14 = 2;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_18 = (int)param_2;
    puVar2 = (uint *)FUN_00493dd5(&param_1,&local_20);
    puVar3 = puVar2;
    if (puVar9 != (uint *)0x0) {
      puVar3 = (uint *)FUN_00502f5f(puVar9);
    }
    if (puVar2 == (uint *)0x0) {
      *param_3 = local_14;
      param_3[1] = local_10;
      return CONCAT31((int3)((uint)local_14 >> 8),1);
    }
    if ((puVar2 != (uint *)0x800407df) && (puVar2 != (uint *)0x10)) {
      uVar4 = FUN_0049015f((uint)puVar2);
      uVar5 = FUN_004816f0((short)uVar4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return (uint)puVar3 & 0xffffff00;
}


