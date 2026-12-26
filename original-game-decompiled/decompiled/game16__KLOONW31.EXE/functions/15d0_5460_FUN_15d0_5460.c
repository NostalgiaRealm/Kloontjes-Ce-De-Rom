
/* ==== FUN_15d0_5460 @ 15d0:5460 ==== 
 * signature: undefined __stdcall16far FUN_15d0_5460(undefined4 param_1)
 * body: 15d0:5460-15d0:5544;15d0:5546-15d0:56c8
 */

void __stdcall16far FUN_15d0_5460(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_2a;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int iStack_14;
  undefined4 local_10;
  undefined4 local_a;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_4f24(param_1);
    return;
  }
  uVar9 = *(undefined2 *)((int)param_1 + 2);
  uVar3 = INQUIREVISRGN();
  local_1e = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    local_24 = *(int *)((int)param_1 + 0x1a);
    local_16 = *(int *)((int)param_1 + 0x1c);
    local_10 = CONCAT22(local_24,local_16);
    local_22 = *(int *)((int)param_1 + 0x2c);
    local_18 = *(int *)((int)param_1 + 0x2e);
    local_a = CONCAT22(local_22,local_18);
    cVar1 = *(char *)((int)param_1 + 10);
    local_20 = local_16;
    local_1a = local_16;
    iStack_14 = local_24;
    if (cVar1 == '\v') {
      iVar2 = *(int *)((int)param_1 + 0x30);
      local_a = CONCAT22(local_22 - iVar2,local_18);
      local_10 = CONCAT22(local_24 + (iVar2 - *(int *)((int)param_1 + 0x38)),local_16);
      local_2a = -(iVar2 - *(int *)((int)param_1 + 0x1e));
      local_22 = iVar2;
    }
    else {
      local_2a = local_24;
      if (cVar1 == '\f') {
        iVar2 = *(int *)((int)param_1 + 0x30);
        iStack_14 = local_24 + iVar2;
        local_a = CONCAT22(local_22 - iVar2,local_18);
        local_10 = CONCAT22(local_24 + *(int *)((int)param_1 + 0x38),local_16);
        local_24 = -(iVar2 - *(int *)((int)param_1 + 0x1e));
        local_22 = iVar2;
      }
      else if (cVar1 == '\r') {
        iVar2 = *(int *)((int)param_1 + 0x32);
        local_a = CONCAT22(local_22,local_18 - iVar2);
        local_10 = CONCAT22(local_24,local_16 + *(int *)((int)param_1 + 0x3a));
        local_20 = -(iVar2 - *(int *)((int)param_1 + 0x20));
        local_18 = iVar2;
        local_16 = local_16 + iVar2;
      }
      else if (cVar1 == '\x0e') {
        iVar2 = *(int *)((int)param_1 + 0x32);
        local_a = CONCAT22(local_22,local_18 - iVar2);
        local_10 = CONCAT22(local_24,local_16 + (iVar2 - *(int *)((int)param_1 + 0x3a)));
        local_1a = -(iVar2 - *(int *)((int)param_1 + 0x20));
        local_18 = iVar2;
      }
    }
    if ((0 < local_a._2_2_) && (0 < (int)local_a)) {
      uVar8 = 0;
      uVar4 = CREATERECTRGN(0x1778,0,0,0);
      uVar6 = 0;
      uVar5 = CREATERECTRGN(0x1778,0,0,0);
      SAVEVISRGN(0x1778,*(undefined2 *)((int)param_1 + 2),uVar6,uVar8,uVar9);
      uVar7 = uVar5;
      COMBINERGN(0x1778,5,uVar3,uVar3);
      uVar8 = uVar5;
      OFFSETRGN(0x1778,local_16 - (int)local_10,iStack_14 - local_10._2_2_);
      uVar6 = uVar4;
      COMBINERGN(0x1778,1,uVar5,uVar3);
      DELETEOBJECT(0x1778,uVar5,uVar6,uVar8,uVar7);
      SELECTVISRGN(0x1778,uVar4);
      uVar6 = *(undefined2 *)((int)param_1 + 2);
      BITBLT(0x1778,0xcc0020,local_10,*(undefined2 *)((int)param_1 + 2),local_a,local_16,iStack_14);
      RESTOREVISRGN(0x1778,*(undefined2 *)((int)param_1 + 2),uVar6);
      DELETEOBJECT();
    }
    if ((0 < local_22) && (0 < local_18)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_24,local_20),CONCAT22(local_22,local_18),
                    CONCAT22(local_2a,local_1a),(int)param_1,param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_1e = local_1e + 1;
  } while (local_1e < *(int *)((int)param_1 + 0x2a));
  return;
}


