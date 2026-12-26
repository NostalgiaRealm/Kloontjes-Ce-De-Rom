
/* ==== FUN_15d0_5de4 @ 15d0:5de4 ==== 
 * signature: undefined __stdcall16far FUN_15d0_5de4(undefined4 param_1)
 * body: 15d0:5de4-15d0:5e12;15d0:5e14-15d0:5edf;15d0:5eec-15d0:5f10;15d0:5f12-15d0:5f28;15d0:5f2a-15d0:5f68;15d0:5f6a-15d0:612a
 */

void __stdcall16far FUN_15d0_5de4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_c;
  int local_a;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_507e(param_1);
    return;
  }
  local_c = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    iVar5 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    iVar1 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    iVar2 = *(int *)((int)param_1 + 0x1e) + *(int *)((int)param_1 + 0x1a);
    iVar3 = iVar2 >> 1;
    iVar6 = iVar2 + 1 >> 1;
    local_22 = *(int *)((int)param_1 + 0x1c);
    iVar2 = local_22 + *(int *)((int)param_1 + 0x20);
    iVar4 = iVar2 >> 1;
    iVar2 = iVar2 + 1 >> 1;
    local_20 = *(int *)((int)param_1 + 0x1a);
    local_30 = *(int *)((int)param_1 + 0x2c);
    local_18 = *(int *)((int)param_1 + 0x2e);
    local_34 = local_20;
    local_32 = local_30;
    local_2e = local_30;
    local_2c = local_30;
    local_2a = local_20;
    local_1e = local_20;
    local_1c = local_22;
    local_1a = local_22;
    local_16 = local_18;
    local_14 = local_18;
    local_12 = local_18;
    local_a = local_22;
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 5:
      local_2a = iVar6 - *(int *)((int)param_1 + 0x30);
      local_34 = *(int *)((int)param_1 + 0x38) + iVar3;
      goto LAB_15d0_5efd;
    case 6:
      local_2a = local_20 + *(int *)((int)param_1 + 0x38);
      local_34 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
LAB_15d0_5efd:
      local_2c = 0;
      local_30 = 0;
      local_32 = iVar5;
      local_2e = iVar5;
      local_14 = local_18;
      local_12 = local_18;
      break;
    case 7:
      local_a = iVar2 - *(int *)((int)param_1 + 0x32);
      local_1a = *(int *)((int)param_1 + 0x3a) + iVar4;
      goto LAB_15d0_5f3b;
    case 8:
      local_a = local_22 + *(int *)((int)param_1 + 0x3a);
      local_1a = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
LAB_15d0_5f3b:
      local_12 = 0;
      local_16 = 0;
      local_2e = local_30;
      local_18 = iVar1;
      local_14 = iVar1;
      break;
    case 9:
      local_1e = iVar6 - *(int *)((int)param_1 + 0x30);
      local_a = iVar2 - *(int *)((int)param_1 + 0x32);
      local_1c = iVar2 - *(int *)((int)param_1 + 0x3a);
      local_20 = *(int *)((int)param_1 + 0x38) + iVar3;
      local_22 = *(int *)((int)param_1 + 0x3a) + iVar4;
      local_2c = *(int *)((int)param_1 + 0x30) * 2;
      local_16 = *(int *)((int)param_1 + 0x3a) * 2;
      local_34 = local_1e;
      local_32 = iVar5;
      local_30 = iVar5;
      local_2e = local_2c;
      local_2a = local_1e;
      local_1a = local_1c;
      local_18 = local_16;
      local_14 = iVar1;
      local_12 = iVar1;
      break;
    case 10:
      iVar2 = *(int *)((int)param_1 + 0x38);
      local_a = local_22 + *(int *)((int)param_1 + 0x3a);
      iVar3 = *(int *)((int)param_1 + 0x32);
      local_1a = local_22 + iVar3;
      local_1c = local_22 + iVar3;
      local_1e = local_20 + iVar2;
      local_22 = -(iVar3 - *(int *)((int)param_1 + 0x20));
      local_2c = -(iVar2 * 2 - *(int *)((int)param_1 + 0x2c));
      local_16 = -(iVar3 * 2 - *(int *)((int)param_1 + 0x2e));
      local_34 = local_20 + iVar2;
      local_32 = iVar5;
      local_30 = iVar5;
      local_2e = local_2c;
      local_2a = local_20 + iVar2;
      local_20 = -(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x1e));
      local_18 = local_16;
      local_14 = iVar1;
      local_12 = iVar1;
    }
    if ((0 < local_2e) && (0 < local_14)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_2a,local_a),CONCAT22(local_2e,local_14),
                    CONCAT22(local_2a,local_a),(int)param_1,param_1._2_2_);
    }
    if ((0 < local_32) && (0 < local_18)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_34,local_1a),CONCAT22(local_32,local_18),
                    CONCAT22(local_34,local_1a),(int)param_1,param_1._2_2_);
    }
    if ((0 < local_30) && (0 < local_16)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_20,local_1c),CONCAT22(local_30,local_16),
                    CONCAT22(local_20,local_1c),(int)param_1,param_1._2_2_);
    }
    if ((0 < local_2c) && (0 < local_12)) {
      FUN_15d0_4944(0xcc0020,CONCAT22(local_1e,local_22),CONCAT22(local_2c,local_12),
                    CONCAT22(local_1e,local_22),(int)param_1,param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_c = local_c + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_c) {
      return;
    }
  } while( true );
}


