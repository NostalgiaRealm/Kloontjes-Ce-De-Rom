
/* ==== FUN_15d0_58c8 @ 15d0:58c8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_58c8(undefined4 param_1)
 * body: 15d0:58c8-15d0:599f;15d0:59b0-15d0:59d0;15d0:59d2-15d0:5a36;15d0:5a38-15d0:5a7c;15d0:5a7e-15d0:5b06;15d0:5b08-15d0:5c9e
 */

void __stdcall16far FUN_15d0_58c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 local_2c;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_18;
  int local_16;
  int local_14;
  int iStack_12;
  undefined4 local_e;
  int local_8;
  
  local_2c = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1a));
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_4f24(param_1);
    return;
  }
  uVar15 = *(undefined2 *)((int)param_1 + 2);
  puVar10 = (uint *)0x1778;
  uVar3 = INQUIREVISRGN();
  local_1c = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    iVar4 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    iVar8 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    local_28 = *local_2c;
    local_18 = *(int *)((int)param_1 + 0x1c);
    local_e = CONCAT22(local_28,local_18);
    iVar1 = *(int *)((int)param_1 + 0x2c);
    local_22 = *(int *)((int)param_1 + 0x2e);
    puVar11 = (uint *)&UINT_1628_15d0;
    iVar9 = iVar1;
    local_26 = local_22;
    local_24 = local_18;
    local_20 = iVar1;
    local_1e = iVar1;
    local_16 = local_28;
    local_8 = local_22;
    local_14 = local_18;
    iStack_12 = local_28;
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0xf:
      local_8 = *(int *)((int)param_1 + 0x32);
      local_24 = -(local_8 - *(int *)((int)param_1 + 0x20));
      iVar1 = iVar8;
      goto LAB_15d0_59c9;
    case 0x10:
      iVar9 = *(int *)((int)param_1 + 0x30);
      iStack_12 = local_28 + iVar9;
      local_20 = *(int *)((int)param_1 + 0x38);
      local_e = CONCAT22(local_28 + local_20,local_18 + iVar8);
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_16 = local_28 + local_20;
      local_24 = -(iVar5 - *(int *)((int)param_1 + 0x20));
      local_28 = local_28 + local_20;
      goto LAB_15d0_5a10;
    case 0x11:
      iVar8 = *(int *)((int)param_1 + 0x30);
      iStack_12 = local_28 + iVar8;
      iVar9 = *(int *)((int)param_1 + 0x38);
      local_16 = local_28 + iVar9;
      goto LAB_15d0_5a2f;
    case 0x12:
      iStack_12 = local_28 + *(int *)((int)param_1 + 0x30);
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_14 = local_18 + iVar5;
      iVar9 = iVar1 - *(int *)((int)param_1 + 0x30);
      local_8 = local_22 - iVar5;
      iVar2 = *(int *)((int)param_1 + 0x38);
      local_e = CONCAT22(local_28 + iVar2,local_18 + *(int *)((int)param_1 + 0x3a));
      local_16 = local_28 + iVar2;
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_20 = iVar1 - iVar2;
      local_28 = local_28 + iVar2;
      local_18 = local_18 + iVar5;
      local_22 = local_22 - iVar5;
      puVar10 = puVar11;
      local_26 = iVar8;
      local_1e = iVar4;
      break;
    case 0x13:
      local_8 = *(int *)((int)param_1 + 0x32);
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_14 = local_18 + local_8;
      iVar1 = *(int *)((int)param_1 + 0x3a);
LAB_15d0_59c9:
      local_8 = local_22 - local_8;
      local_e = CONCAT22(local_28,local_18 + iVar1);
      local_22 = 0;
      puVar10 = puVar11;
      local_26 = iVar8;
      break;
    case 0x14:
      iVar5 = *(int *)((int)param_1 + 0x32);
      iVar9 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(local_28 + iVar4,local_18 + *(int *)((int)param_1 + 0x3a));
      local_24 = local_18 + *(int *)((int)param_1 + 0x3a);
      local_20 = *(int *)((int)param_1 + 0x38);
      local_28 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_14 = local_18 + iVar5;
LAB_15d0_5a10:
      local_8 = local_22 - iVar5;
      local_20 = iVar1 - local_20;
      local_22 = local_22 - iVar5;
      iVar9 = iVar1 - iVar9;
      puVar10 = puVar11;
      local_26 = iVar8;
      local_1e = iVar4;
      local_18 = local_14;
      break;
    case 0x15:
      iVar8 = *(int *)((int)param_1 + 0x30);
      local_16 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      iVar9 = iVar4;
LAB_15d0_5a2f:
      local_e = CONCAT22(local_28 + iVar9,local_18);
      local_1e = 0;
      iVar9 = iVar1 - iVar8;
      puVar10 = (uint *)&UINT_1628_15d0;
      local_20 = iVar4;
      break;
    case 0x16:
      iVar5 = *(int *)((int)param_1 + 0x32);
      local_8 = local_22 - iVar5;
      local_e = CONCAT22(local_28 + iVar4,local_18 + iVar8);
      iVar9 = iVar1 - *(int *)((int)param_1 + 0x30);
      puVar10 = (uint *)&UINT_1628_15d0;
      local_26 = local_22 - iVar5;
      local_22 = iVar8;
      local_20 = iVar4;
      local_1e = iVar1 - *(int *)((int)param_1 + 0x38);
      local_18 = -(iVar5 - *(int *)((int)param_1 + 0x20));
      local_16 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
    }
    if ((0 < iVar9) && (0 < local_8)) {
      uVar14 = 0;
      uVar6 = CREATERECTRGN(puVar10,0,0,0);
      uVar12 = 0;
      uVar7 = CREATERECTRGN(0x1778,0,0,0);
      SAVEVISRGN(0x1778,*(undefined2 *)((int)param_1 + 2),uVar12,uVar14,uVar15);
      uVar13 = uVar7;
      COMBINERGN(0x1778,5,uVar3,uVar3);
      uVar14 = uVar7;
      OFFSETRGN(0x1778,local_14 - (int)local_e,iStack_12 - local_e._2_2_);
      uVar12 = uVar6;
      COMBINERGN(0x1778,1,uVar7,uVar3);
      DELETEOBJECT(0x1778,uVar7,uVar12,uVar14,uVar13);
      SELECTVISRGN(0x1778,uVar6);
      uVar12 = *(undefined2 *)((int)param_1 + 2);
      BITBLT(0x1778,0xcc0020,local_e,*(undefined2 *)((int)param_1 + 2),local_8,iVar9,local_14,
             iStack_12);
      RESTOREVISRGN(0x1778,*(undefined2 *)((int)param_1 + 2),uVar12);
      puVar10 = (uint *)0x1778;
      DELETEOBJECT(0x1778,uVar6);
    }
    if ((0 < local_20) && (0 < local_26)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_16,local_24),CONCAT22(local_20,local_26),
                    CONCAT22(local_16,local_24),(int)param_1,param_1._2_2_);
    }
    if ((0 < local_1e) && (0 < local_22)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_28,local_18),CONCAT22(local_1e,local_22),
                    CONCAT22(local_28,local_18),(int)param_1,param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_1c = local_1c + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_1c) {
      return;
    }
  } while( true );
}


