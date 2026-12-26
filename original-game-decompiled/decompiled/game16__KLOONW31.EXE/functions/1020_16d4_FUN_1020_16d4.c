
/* ==== FUN_1020_16d4 @ 1020:16d4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_16d4(undefined4 * param_1, int param_2)
 * body: 1020:16d4-1020:1722;1020:1724-1020:173e;1020:1740-1020:174e;1020:1750-1020:176a;1020:176c-1020:17b3
 */

undefined4 * __stdcall16far FUN_1020_16d4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = 0;
  local_e = 0;
  local_a = 0;
  local_6 = 0;
  cVar4 = (char)param_2;
  if (param_2 < 0x20) {
    if (param_2 != 0x20) {
      uVar3 = 1;
      iVar5 = 0;
      for (; cVar4 != '\0'; cVar4 = cVar4 + -1) {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        iVar5 = iVar5 * 2 + (uint)bVar8;
      }
      local_12 = CONCAT22(iVar5,uVar3);
    }
  }
  else if (param_2 < 0x40) {
    if (param_2 == 0x40) {
      local_e = 0;
    }
    else {
      uVar3 = 1;
      iVar5 = 0;
      for (cVar4 = cVar4 + -0x20; cVar4 != '\0'; cVar4 = cVar4 + -1) {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        iVar5 = iVar5 * 2 + (uint)bVar8;
      }
      local_e = CONCAT22(iVar5,uVar3);
    }
  }
  else if (param_2 < 0x60) {
    if (param_2 == 0x60) {
      local_a = 0;
    }
    else {
      uVar3 = 1;
      iVar5 = 0;
      for (cVar4 = cVar4 + -0x40; cVar4 != '\0'; cVar4 = cVar4 + -1) {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        iVar5 = iVar5 * 2 + (uint)bVar8;
      }
      local_a = CONCAT22(iVar5,uVar3);
    }
  }
  else if (param_2 < 0x80) {
    if (param_2 == 0x80) {
      local_6 = 0;
    }
    else {
      uVar3 = 1;
      iVar5 = 0;
      for (cVar4 = cVar4 + -0x60; cVar4 != '\0'; cVar4 = cVar4 + -1) {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        iVar5 = iVar5 * 2 + (uint)bVar8;
      }
      local_6 = CONCAT22(iVar5,uVar3);
    }
  }
  puVar6 = &local_12;
  puVar7 = param_1;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  return param_1;
}


