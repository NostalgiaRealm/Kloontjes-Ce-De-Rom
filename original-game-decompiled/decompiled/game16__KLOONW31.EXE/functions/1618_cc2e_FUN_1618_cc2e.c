
/* ==== FUN_1618_cc2e @ 1618:cc2e ==== 
 * signature: uint __cdecl16far FUN_1618_cc2e(uint param_1, int param_2, uint param_3, int param_4, int param_5, undefined2 param_6)
 * body: 1618:cc2e-1618:cdd2;1618:cdd4-1618:ce00;1618:ce02-1618:ce2d
 */

/* WARNING: Removing unreachable block (ram,0x1618cd30) */
/* WARNING: Removing unreachable block (ram,0x1618cd48) */

uint __cdecl16far
FUN_1618_cc2e(uint param_1,int param_2,uint param_3,int param_4,int param_5,undefined2 param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined2 *puVar10;
  uint *puVar11;
  undefined2 *puVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined2 local_1a [6];
  undefined4 local_e;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  local_e = FUN_1008_0396(param_3 + param_1,param_4 + param_2 + (uint)CARRY2(param_3,param_1),2,0);
  param_2 = param_2 - (uint)(param_1 == 0);
  local_6 = param_3 + 1;
  local_4 = param_4 + (uint)(0xfffe < param_3);
  uVar4 = param_1 - 1;
  while( true ) {
    param_1 = uVar4;
    puVar11 = (uint *)(param_5 + (uint)local_e * 0xc);
    uVar4 = puVar11[1];
    puVar9 = (uint *)(param_5 + local_6 * 0xc);
    do {
      do {
        bVar13 = local_6 == 0;
        local_6 = local_6 - 1;
        local_4 = local_4 - (uint)bVar13;
        puVar8 = puVar9 + -6;
        puVar1 = puVar9 + -5;
        puVar9 = puVar8;
      } while (uVar4 < *puVar1);
    } while ((uVar4 == *puVar1) && (*puVar11 < *puVar8));
    local_8 = param_6;
    puVar11 = (uint *)((uint)local_e * 0xc + param_5);
    uVar5 = puVar11[1];
    puVar9 = (uint *)(param_1 * 0xc + param_5);
    uVar4 = param_1;
    do {
      do {
        param_1 = uVar4;
        uVar4 = param_1 + 1;
        param_2 = param_2 + (uint)(0xfffe < param_1);
        puVar8 = puVar9 + 6;
        puVar1 = puVar9 + 7;
        puVar9 = puVar8;
      } while (*puVar1 < uVar5);
    } while ((*puVar1 <= uVar5) && (*puVar8 < *puVar11));
    if ((local_4 < param_2) || ((local_4 <= param_2 && (local_6 <= uVar4)))) break;
    if (local_e < CONCAT22(param_2,uVar4)) {
      local_e._0_2_ = uVar4;
      local_e._2_2_ = param_2;
      local_e = CONCAT22(param_2,uVar4);
    }
    if (CONCAT22(local_4,local_6) < local_e) {
      local_e._0_2_ = local_6;
      local_e._2_2_ = local_4;
      local_e = CONCAT22(local_4,local_6);
    }
    puVar6 = (undefined2 *)(param_5 + uVar4 * 0xc);
    puVar12 = local_1a;
    puVar10 = puVar6;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar12;
      puVar12 = puVar12 + 1;
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar3 = *puVar2;
    }
    puVar10 = (undefined2 *)(param_5 + local_6 * 0xc);
    puVar12 = puVar10;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar6;
      puVar6 = puVar6 + 1;
      puVar2 = puVar12;
      puVar12 = puVar12 + 1;
      *puVar3 = *puVar2;
    }
    puVar12 = local_1a;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar10;
      puVar10 = puVar10 + 1;
      puVar2 = puVar12;
      puVar12 = puVar12 + 1;
      *puVar3 = *puVar2;
    }
    if (local_e == CONCAT22(param_2,uVar4)) {
      local_e._0_2_ = local_6;
      local_e._2_2_ = local_4;
      local_e = CONCAT22(local_4,local_6);
      bVar13 = 0xfffe < local_6;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar13;
    }
    else if (local_e == CONCAT22(local_4,local_6)) {
      local_e._0_2_ = uVar4;
      local_e._2_2_ = param_2;
      local_e = CONCAT22(param_2,uVar4);
      param_2 = param_2 - (uint)(uVar4 == 0);
      uVar4 = param_1;
    }
  }
  if (local_e == CONCAT22(param_4,param_3)) {
    return (uint)local_e - 1;
  }
  return (uint)local_e;
}


